/*
  IVigil - Smart IV Fluid Monitoring & Alert Prototype
  Board: ESP32-S3

  IMPORTANT:
  - Educational prototype only. Do not connect to or use on a patient.
  - Weight is a measurement of the suspended test load, not proof of fluid flow.
  - Test only with a dummy/water-filled bag.
  - GPIO assignments follow the supplied EasyEDA schematic where specified.
  - GPIO8 conflict: schematic assigns GPIO8 to BOTH OLED and buzzer.
    Buzzer is intentionally disabled below until a separate GPIO is selected.
  - SIM800C UART pins are provisional: ESP32 RX=GPIO18, ESP32 TX=GPIO17.
    Confirm these wires against your actual ESP32-S3 board and schematic.
  - Set the HX711 calibration factor after calibration with known test weights.
*/

#include <Arduino.h>
#include <Wire.h>
#include <HX711.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// ---------------- PIN DEFINITIONS ----------------

// HX711 (from schematic)
constexpr int HX711_DOUT = 4;
constexpr int HX711_SCK  = 5;

// OLED I2C (schematic labels GPIO8 and GPIO9)
// Assumption: SDA=GPIO8, SCL=GPIO9. Verify the OLED pin order.
constexpr int OLED_SDA = 8;
constexpr int OLED_SCL = 9;

// Buttons (wired to GND; use internal pull-ups)
constexpr int BUTTON_TARE = 14;
constexpr int BUTTON_MODE = 15;
constexpr int BUTTON_SMS  = 16;

// LEDs (from schematic)
constexpr int LED_RED_1   = 12;
constexpr int LED_RED_2   = 13;
constexpr int LED_GREEN   = 10;
constexpr int LED_BLUE    = 11;

// Buzzer: DISABLED because GPIO8 is already assigned to OLED.
// After changing the wiring, set this to the new GPIO number.
constexpr int BUZZER_PIN = -1;

// SIM800C UART (PROVISIONAL; schematic only labels RXD/TXD)
constexpr int SIM800_RX = 18; // ESP32 receives from SIM800C TXD
constexpr int SIM800_TX = 17; // ESP32 transmits to SIM800C RXD
constexpr uint32_t SIM800_BAUD = 9600;

// ---------------- DISPLAY / SENSOR ----------------

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET    -1
#define OLED_ADDRESS  0x3C

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);
HX711 scale;
HardwareSerial sim800(1);

// IMPORTANT: Replace with a value obtained using a known test weight.
// Do not assume this example value is correct for your load cell.
float calibrationFactor = 1.0f;

// Demonstration-only warning threshold in grams.
// Choose a suitable value for bench testing; this is NOT a clinical threshold.
float demoLowWeightThreshold_g = 250.0f;

float currentWeight_g = 0.0f;
bool oledReady = false;
bool hx711Ready = false;
bool sim800Ready = false;

unsigned long lastReadMs = 0;
unsigned long lastDisplayMs = 0;
unsigned long lastSmsMs = 0;

const unsigned long SENSOR_INTERVAL_MS = 250;
const unsigned long DISPLAY_INTERVAL_MS = 500;
const unsigned long SMS_COOLDOWN_MS = 60000;

// Replace this with a test phone number only when you are ready to test SMS.
// Keep the number in international format, for example +91XXXXXXXXXX.
const char TEST_PHONE_NUMBER[] = "+91XXXXXXXXXX";

// ---------------- HELPERS ----------------

void setAllLeds(bool state) {
  digitalWrite(LED_RED_1, state);
  digitalWrite(LED_RED_2, state);
  digitalWrite(LED_GREEN, state);
  digitalWrite(LED_BLUE, state);
}

void updateStatusLeds(float weight_g) {
  // These are demonstration states, not medical/clinical alerts.
  if (weight_g <= demoLowWeightThreshold_g) {
    digitalWrite(LED_RED_1, HIGH);
    digitalWrite(LED_RED_2, HIGH);
    digitalWrite(LED_GREEN, LOW);
    digitalWrite(LED_BLUE, LOW);
  } else {
    digitalWrite(LED_RED_1, LOW);
    digitalWrite(LED_RED_2, LOW);
    digitalWrite(LED_GREEN, HIGH);
    digitalWrite(LED_BLUE, LOW);
  }
}

void showMessage(const String &line1, const String &line2 = "") {
  if (!oledReady) return;

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setCursor(0, 12);
  display.println(line1);
  display.setCursor(0, 28);
  display.println(line2);
  display.display();
}

void updateDisplay(float weight_g) {
  if (!oledReady) return;

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("IVigil - TEST MODE");

  display.setTextSize(2);
  display.setCursor(0, 17);
  display.print(weight_g, 1);
  display.println(" g");

  display.setTextSize(1);
  display.setCursor(0, 43);

  if (weight_g <= demoLowWeightThreshold_g) {
    display.println("Demo: LOW WEIGHT");
  } else {
    display.println("Demo: NORMAL");
  }

  display.setCursor(0, 55);
  display.println("Not for patient use");
  display.display();
}

bool buttonPressed(int pin) {
  if (digitalRead(pin) == LOW) {
    delay(25); // basic debounce
    if (digitalRead(pin) == LOW) {
      while (digitalRead(pin) == LOW) {
        delay(5);
      }
      return true;
    }
  }
  return false;
}

// Send a basic AT command and print the module response to Serial Monitor.
// SIM800C needs its own suitable power supply; do not power it from ESP32 3V3.
void sendAT(const char *command, unsigned long waitMs = 800) {
  sim800.println(command);
  unsigned long start = millis();

  while (millis() - start < waitMs) {
    while (sim800.available()) {
      Serial.write(sim800.read());
    }
  }
}

void sendTestSMS(const String &message) {
  if (!sim800Ready) {
    Serial.println("SIM800C not initialised; SMS not sent.");
    return;
  }

  if (String(TEST_PHONE_NUMBER) == "+91XXXXXXXXXX") {
    Serial.println("Set TEST_PHONE_NUMBER before attempting an SMS.");
    return;
  }

  Serial.println("Starting SMS test...");
  sendAT("AT", 500);
  sendAT("AT+CMGF=1", 500);

  sim800.print("AT+CMGS=\"");
  sim800.print(TEST_PHONE_NUMBER);
  sim800.println("\"");
  delay(700);

  sim800.print(message);
  sim800.write(26); // Ctrl+Z: submit SMS
  delay(5000);

  while (sim800.available()) {
    Serial.write(sim800.read());
  }

  Serial.println("SMS command sequence completed; verify delivery on the phone.");
}

void tareScale() {
  if (!hx711Ready) {
    Serial.println("HX711 is not ready; cannot tare.");
    return;
  }

  Serial.println("Taring scale. Remove all load from the test hook first.");
  scale.tare(20);
  Serial.println("Tare complete.");
}

// ---------------- SETUP ----------------

void setup() {
  Serial.begin(115200);
  delay(500);

  Serial.println();
  Serial.println("================================");
  Serial.println(" IVigil firmware - prototype");
  Serial.println(" Bench testing only");
  Serial.println("================================");

  pinMode(BUTTON_TARE, INPUT_PULLUP);
  pinMode(BUTTON_MODE, INPUT_PULLUP);
  pinMode(BUTTON_SMS, INPUT_PULLUP);

  pinMode(LED_RED_1, OUTPUT);
  pinMode(LED_RED_2, OUTPUT);
  pinMode(LED_GREEN, OUTPUT);
  pinMode(LED_BLUE, OUTPUT);
  setAllLeds(false);

  if (BUZZER_PIN >= 0) {
    pinMode(BUZZER_PIN, OUTPUT);
    digitalWrite(BUZZER_PIN, LOW);
  }

  // OLED
  Wire.begin(OLED_SDA, OLED_SCL);
  oledReady = display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS);

  if (oledReady) {
    showMessage("IVigil starting...", "Prototype / test only");
    Serial.println("OLED initialised.");
  } else {
    Serial.println("OLED not found. Check address, power and SDA/SCL wiring.");
  }

  // HX711
  scale.begin(HX711_DOUT, HX711_SCK);
  hx711Ready = scale.is_ready();

  if (hx711Ready) {
    scale.set_scale(calibrationFactor);
    Serial.println("HX711 detected.");
    Serial.println("Remove the test load, then press Button 1 to tare.");
  } else {
    Serial.println("HX711 not ready. Check DT, SCK, 3V3 and GND.");
  }

  // SIM800C UART - provisional pin assignment
  sim800.begin(SIM800_BAUD, SERIAL_8N1, SIM800_RX, SIM800_TX);
  delay(1000);
  sim800Ready = true; // UART started; this does NOT confirm network registration.
  Serial.println("SIM800C UART started (network not yet verified).");
  sendAT("AT", 500);
  sendAT("AT+CSQ", 500);
  sendAT("AT+CREG?", 500);

  showMessage("IVigil ready", "Bench test only");
}

// ---------------- MAIN LOOP ----------------

void loop() {
  const unsigned long now = millis();

  // Read weight
  if (now - lastReadMs >= SENSOR_INTERVAL_MS) {
    lastReadMs = now;

    if (hx711Ready && scale.is_ready()) {
      currentWeight_g = scale.get_units(5);

      if (currentWeight_g < 0) {
        currentWeight_g = 0;
      }

      Serial.print("Measured test load: ");
      Serial.print(currentWeight_g, 1);
      Serial.println(" g");

      updateStatusLeds(currentWeight_g);
    }
  }

  // Refresh OLED
  if (now - lastDisplayMs >= DISPLAY_INTERVAL_MS) {
    lastDisplayMs = now;

    if (hx711Ready) {
      updateDisplay(currentWeight_g);
    } else {
      showMessage("HX711 not ready", "Check wiring");
    }
  }

  // Button 1: tare
  if (buttonPressed(BUTTON_TARE)) {
    tareScale();
  }

  // Button 2: show current calibration / threshold information
  if (buttonPressed(BUTTON_MODE)) {
    Serial.print("Calibration factor: ");
    Serial.println(calibrationFactor, 4);
    Serial.print("Demo low threshold: ");
    Serial.print(demoLowWeightThreshold_g);
    Serial.println(" g");
    showMessage("IVigil test mode", "See Serial Monitor");
  }

  // Button 3: send a manually requested test SMS
  if (buttonPressed(BUTTON_SMS)) {
    if (now - lastSmsMs >= SMS_COOLDOWN_MS) {
      lastSmsMs = now;
      sendTestSMS("IVigil bench-test message. This is an educational prototype.");
    } else {
      Serial.println("SMS cooldown active.");
    }
  }

  // Demonstration low-weight alert via Serial Monitor.
  // SMS is manual only in this starter version.
  if (hx711Ready && currentWeight_g <= demoLowWeightThreshold_g) {
    // No automatic repeated SMS or clinical action is performed.
  }
}
