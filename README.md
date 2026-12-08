# IVigil – Smart IV Fluid Monitoring & Alert System

### Monitoring Every Drop, Before It Runs Out.

---

## 1. What Am I Building?

IVigil is a proposed smart IV fluid monitoring and alert prototype designed to demonstrate how the remaining fluid in an IV bag can be monitored using weight-based sensing technology.

The system will use a load cell and HX711 amplifier to measure changes in the weight of a demonstration IV bag. An ESP32-S3 will process the sensor readings and display the estimated remaining fluid level on an OLED screen.

A SIM800C GSM module will be used to demonstrate remote SMS notifications when the measured level reaches predefined prototype alert thresholds.

The goal is to develop an affordable, compact and modular monitoring prototype that explores the use of embedded systems and IoT technology in healthcare-related applications.

## 2. Why Am I Building This?

Monitoring IV fluid levels is an important part of healthcare workflows. IVigil explores whether an affordable electronic system can make fluid-level status easier to observe and demonstrate how remote notifications could support monitoring workflows.

I wanted to combine:
- Embedded systems and microcontrollers
- Weight-based sensing technology
- GSM communication
- Real-time display systems
- Mechanical and 3D CAD design

This project will help me explore how electronics, software and mechanical engineering can work together to solve a practical problem.

## 3. How Will It Work?

The proposed system will follow this process:

1. A demonstration IV bag will be supported by a load-cell-based weighing arrangement.
2. The load cell will measure the weight of the bag.
3. The HX711 module will convert the load-cell signal into readings that the ESP32-S3 can process.
4. The ESP32-S3 will calculate an estimated remaining level using calibration data.
5. The OLED display will show the measured weight and estimated level.
6. LEDs and a buzzer will provide local status notifications.
7. The SIM800C GSM module will demonstrate SMS alerts when configured prototype thresholds are reached.

### System Architecture

```text
       Demonstration IV Bag
                |
                v
          10kg Load Cell
                |
                v
            HX711
                |
                v
           ESP32-S3
                |
       +--------+---------+
       |        |         |
       v        v         v
     OLED     LEDs      Buzzer
       |
       +------ GSM Module
                  |
                  v
             SMS Alert
```

## 4. Key Features

- **Weight-Based Monitoring:** Uses a load cell to measure changes in demonstration bag weight.
- **Real-Time Display:** Shows weight readings and estimated remaining level on an OLED screen.
- **GSM Notifications:** Demonstrates remote SMS notifications through the SIM800C module.
- **Visual and Audio Alerts:** Uses LEDs and a buzzer for local notifications.
- **ESP32-S3 Processing:** Handles sensor readings, display updates and alert logic.
- **Modular Design:** Separates sensing, processing, power and communication sections.
- **3D CAD Enclosure:** Planned enclosure designed for organized component mounting and servicing.

## 5. Hardware & Components

| Component | Purpose |
|---|---|
| ESP32-S3 Development Board | Main controller |
| 10kg Load Cell | Weight measurement |
| HX711 Module | Load-cell signal interface |
| SIM800C GSM Module | SMS notification demonstration |
| 1.3-inch I2C OLED | Display |
| Active Buzzer | Audio notification |
| LEDs | Visual status indication |
| Push Buttons | User interaction |
| LM2596 Buck Converter | Voltage regulation |
| 3S LiPo Battery | Proposed portable power source |
| Mechanical Mounting Hardware | Load-cell and stand assembly |
| 3D Printed Enclosure | Electronics housing |

The final component specifications and quantities will be confirmed before fabrication.

## 6. CAD & Mechanical Design

The mechanical design will be developed using **Onshape**.

The proposed design will include:

- Main electronics enclosure
- Removable front cover
- OLED display mounting
- LED and button openings
- Internal PCB mounting points
- Battery compartment
- Cable routing openings
- Separate load-cell mounting assembly
- IV stand mounting interface   

**CAD status:** Design not yet finalized. Component dimensions and mounting clearances will be updated after selecting the actual hardware.

## 7. Firmware & Software

The proposed firmware will be developed for the ESP32-S3.

Planned software functions:

- Read load-cell measurements through HX711.
- Calibrate and process weight readings.
- Estimate remaining demonstration fluid level.
- Update the OLED display.
- Control LEDs and buzzer.
- Demonstrate GSM-based SMS notifications.
- Handle user inputs through push buttons.

## 8. Fabrication Plan

The project will be developed in stages:

| Stage | Planned Work |
|---|---|
| 1. Research | Finalize component specifications and system architecture |
| 2. CAD Design | Design enclosure and mechanical mounting assembly in Onshape |
| 3. Component Procurement | Purchase electronics and fabrication materials |
| 4. Mechanical Fabrication | 3D print enclosure and prepare rated metal mounting hardware |
| 5. Electronics Assembly | Assemble and connect the electronic modules |
| 6. Firmware Development | Implement sensor reading, display and alert functions |
| 7. Testing | Test using a dummy or water-filled bag |
| 8. Documentation | Publish CAD files, schematics, firmware and test results |

## 9. Why Does This Project Need Funding?

Funding will help transform the concept into a working educational prototype.

The budget is intended to cover:

- Microcontroller and sensor modules
- GSM communication hardware
- Power-management components
- OLED display and notification components
- Mechanical mounting hardware
- 3D printing materials
- Prototyping and assembly supplies
- Testing and development materials

The project involves both electronic development and mechanical fabrication, so funding is important for building, integrating and testing the complete prototype.

A detailed Bill of Materials (BOM), including quantities, product links and verified prices, will be maintained separately.

**Estimated project budget:** To be finalized using verified supplier quotations.

## 10. Testing & Validation Plan

The prototype will be evaluated through controlled demonstrations:

- Load-cell calibration and repeatability
- Weight measurement stability
- OLED display accuracy
- LED and buzzer alert operation
- GSM message delivery demonstration
- Power supply stability
- Mechanical mounting and enclosure fit
- Overall system integration

Testing will use a dummy or water-filled bag only.

## 11. Inspiration & References

The project is inspired by the broader use of IoT, embedded sensing and connected monitoring systems in healthcare technology.

The design will draw on:
- Load-cell-based weighing systems
- ESP32-based IoT projects
- GSM notification systems
- Modular electronics enclosure design
- 3D-printed mechanical prototypes

## 12. Current Development Status

| Project Area | Status |
|---|---|
| Project concept | Planned |
| Component selection | Initial selection completed |
| System architecture | Initial design |
| Pin-to-pin wiring plan | Drafted |
| Onshape CAD | To be developed |
| Component procurement | Pending |
| Firmware | Pending |
| Physical fabrication | Pending |
| Testing | Pending |

This repository will be updated as the project progresses.

## 13. Future Improvements

- Web-based monitoring dashboard
- Data logging and historical readings
- Improved measurement stability
- Additional sensor integration
- Refined enclosure and mechanical design
- More comprehensive prototype testing

## 14. Safety Disclaimer

IVigil is an educational engineering prototype, not a certified medical device. It must not be used to monitor or manage real patients.

Weight measurements do not confirm actual fluid flow or delivery to a patient. The prototype will be tested only with a dummy or water-filled bag.

Any future clinical application would require professional medical-device engineering, validation, regulatory compliance and appropriate hospital approval.

## 16. Project Goal

My goal is to turn IVigil from a concept into a fabricated and tested educational prototype by combining embedded electronics, IoT communication and mechanical CAD design.

**IVigil – Monitoring Every Drop, Before It Runs Out.**
