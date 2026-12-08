# IVigil – Smart IV Fluid Monitoring & Alert System

**Monitoring Every Drop, Before It Runs Out.**

## About the Project

IVigil is a smart IV fluid monitoring and alert prototype designed to demonstrate how technology can help monitor the remaining fluid in an IV bag.

The system uses a load cell and HX711 amplifier to measure changes in the weight of a demonstration IV bag. An ESP32-S3 processes the readings and displays the estimated remaining level. A GSM module is included to demonstrate remote alert notifications when the fluid reaches predefined prototype thresholds.

The main aim is to develop an affordable, compact and easy-to-understand monitoring prototype.

## Key Features

- **Weight-Based Monitoring:** Uses a load cell and HX711 module to measure the weight of a demonstration fluid bag.
- **Real-Time Display:** Shows measured weight and estimated remaining level on an OLED display.
- **GSM Alert System:** Uses a SIM800C GSM module to demonstrate SMS notifications.
- **Visual and Audio Alerts:** LEDs and a buzzer provide local status indications.
- **ESP32-S3 Controller:** Processes sensor readings and manages the prototype's alert system.
- **Modular Design:** Components are organized into separate sensing, display, power and communication sections.

## Components Used

| Component | Purpose |
|---|---|
| ESP32-S3 | Main controller |
| 10kg Load Cell | Weight measurement |
| HX711 Module | Load-cell signal interface |
| SIM800C GSM Module | SMS alert demonstration |
| 1.3-inch OLED Display | Information display |
| Active Buzzer | Audio notification |
| LEDs | Visual status indication |
| LM2596 Buck Converter | Power regulation |
| Push Buttons | User interaction |
| 3S LiPo Battery | Prototype power source |

## Working Principle

1. A demonstration fluid bag is supported by a load-cell-based weighing arrangement.
2. The load cell measures the weight and sends its signal through the HX711 module.
3. The ESP32-S3 reads and processes the measurements.
4. The OLED display shows the measured weight and estimated remaining level.
5. When a configured demonstration threshold is reached, the buzzer and LED indicators provide an alert.
6. The GSM module demonstrates sending an SMS notification.

## System Architecture

**Input:** Load Cell → HX711

**Processing:** ESP32-S3

**Output:** OLED Display + LEDs + Buzzer

**Communication:** ESP32-S3 → SIM800C GSM Module → SMS Notification

## Repository Structure

- `docs/` – Project documentation and architecture
- `hardware/` – Circuit diagrams, PCB designs and 3D models
- `firmware/` – ESP32-S3 firmware and module-related code
- `images/` – Project photographs and diagrams
- `testing/` – Prototype test plans and observations

## Applications

- Educational healthcare technology demonstrations
- IoT-based monitoring system development
- Sensor integration and embedded-system learning
- Demonstration of remote alert communication

## Future Improvements

- Improved sensor calibration and measurement stability
- Wireless dashboard for viewing prototype readings
- Data logging and monitoring history
- Enhanced enclosure and mechanical design
- Additional sensor integration for further experimentation

## Important Safety Disclaimer

IVigil is an educational prototype only. It is not a certified medical device and must not be used to monitor or manage real patients. Weight measurements do not confirm actual fluid flow or patient delivery. All demonstrations should use a dummy or water-filled bag, never a connected patient.

Clinical use would require professional medical-device engineering, validation, regulatory compliance and appropriate hospital approval.

## Project Status

**Development Stage:** Prototype Development

## Author

Developed as an embedded systems and healthcare technology project.

---

*IVigil – Monitoring Every Drop, Before It Runs Out.*
