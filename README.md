# IVigil – Smart IV Fluid Monitoring & Alert System

### Monitoring Every Drop, Before It Runs Out.

<img width="1216" height="1294" alt="image" src="https://github.com/user-attachments/assets/6e076cc4-f219-40dc-bb98-f149d0786b38" />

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

The Onshape link - https://cad.onshape.com/documents/655999c382c8aa37647020b1/w/e78492070fa5fdc57a28c84b/e/cbfeec0e873b488de4c7e3ed

"I am not good at CAD so I have made a simple illustrations that I could make"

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

## BOM

## 🛒 Bill of Materials (BOM)
# Bill of Materials (BOM)

**Project:** Smart IV Monitoring System  
**Total Estimated Cost:** ₹23,039.00  
**Funding:** Grant

## Component List

| S. No. | Part / Component Name | Type | Qty | Unit Price (₹) | Line Total (₹) | SKU | Vendor | Buy Link |
|---:|---|---|---:|---:|---:|---|---|---|
| 1 | Pro-Range 11.1V 3300mAh 25C 3S Lithium Polymer Battery Pack | Part | 1 | 2739.00 | 2739.00 | 946972 | — | [Buy](https://www.google.com/search?q=Pro-Range+11.1V+3300mAh+25C+3S+Lithium+Polymer+Battery+Pack+946972) |
| 2 | IMAX B3 AC Pro Compact Balance Charger for 2S-3S LiPo | Part | 1 | 349.00 | 349.00 | 7364 | — | [Buy](https://www.google.com/search?q=IMAX+B3+AC+Pro+Compact+Balance+Charger+7364) |
| 3 | Lipo Voltage Checker 1S-8S with Buzzer Alarm | Part | 1 | 149.00 | 149.00 | 2753 | — | [Buy](https://www.google.com/search?q=Lipo+Voltage+Checker+2753) |
| 4 | Universal Glue Gun SD-A601 20W with Switch | Part | 1 | 479.00 | 479.00 | 815884 | — | [Buy](https://www.google.com/search?q=Universal+Glue+Gun+SD-A601+815884) |
| 5 | All Purpose Hot Melt Glue Sticks – 5pcs | Part | 1 | 79.00 | 79.00 | 6005 | — | [Buy](https://www.google.com/search?q=Hot+Melt+Glue+Sticks+6005) |
| 6 | Male to Male Jumper Wires 40 Pin 40cm | Part | 1 | 129.00 | 129.00 | 815847 | — | [Buy](https://www.google.com/search?q=Male+to+Male+Jumper+Wires+815847) |
| 7 | Male to Female Jumper Wires 40 Pin 40cm | Part | 1 | 99.00 | 99.00 | 815846 | — | [Buy](https://www.google.com/search?q=Male+to+Female+Jumper+Wires+815846) |
| 8 | Pro-Range 28AWG Silicone Wire Kit (25m) | Part | 1 | 499.00 | 499.00 | R229090 | — | [Buy](https://www.google.com/search?q=Pro-Range+28AWG+Wire+Kit+R229090) |
| 9 | TAPARIA Screw Driver Set with Bulb – 840 | Part | 1 | 332.00 | 332.00 | 1808824 | — | [Buy](https://www.google.com/search?q=TAPARIA+840+1808824) |
| 10 | YIHUA T24 Silicone Mat | Part | 1 | 529.00 | 529.00 | R218803 | — | [Buy](https://www.google.com/search?q=YIHUA+T24+R218803) |
| 11 | Multitec 07 Heavy Duty Nipper | Tax or fee | 1 | 108.00 | 108.00 | 5989 | — | [Buy](https://www.google.com/search?q=Multitec+07+5989) |
| 12 | Freemans FCPP06 Combination Plier | Part | 1 | 184.00 | 184.00 | 1608702 | — | [Buy](https://www.google.com/search?q=Freemans+FCPP06+1608702) |
| 13 | Multitec 150B Wire Stripper and Cutter | Part | 1 | 60.00 | 60.00 | 5990 | — | [Buy](https://www.google.com/search?q=Multitec+150B+5990) |
| 14 | Red 32-in-1 Precision Screwdriver Kit | Part | 1 | 239.00 | 239.00 | R267300 | — | [Buy](https://www.google.com/search?q=R267300) |
| 15 | Non-Contact AC/DC Voltage Tester | Part | 1 | 290.00 | 290.00 | 1031043 | — | [Buy](https://www.google.com/search?q=1031043) |
| 16 | HTC DM-85T Digital Multimeter | Part | 1 | 1299.00 | 1299.00 | R164021 | — | [Buy](https://www.google.com/search?q=R164021) |
| 17 | 9-in-1 60W Soldering Handy Kit | Part | 1 | 1659.00 | 1659.00 | R267337 | — | [Buy](https://www.google.com/search?q=R267337) |
| 18 | Soldering Iron Stand | Part | 1 | 76.00 | 76.00 | 5993 | — | [Buy](https://www.google.com/search?q=5993) |
| 19 | MULTICOMP PRO PVC Tape Red | Part | 2 | 129.00 | 258.00 | 1731070 | — | [Buy](https://www.google.com/search?q=1731070) |
| 20 | 530pcs Colorful Heat Shrink Tubing Kit | Part | 1 | 449.00 | 449.00 | R267328 | — | [Buy](https://www.google.com/search?q=R267328) |
| 21 | Desoldering Pump | Part | 1 | 79.00 | 79.00 | R232397 | — | [Buy](https://www.google.com/search?q=R232397) |
| 22 | Freemans FDC150 Digital Vernier Caliper | Part | 1 | 2349.00 | 2349.00 | 1608703 | — | [Buy](https://www.google.com/search?q=1608703) |
| 23 | DURATOOL Pocket Weighing Scale | Part | 1 | 909.00 | 909.00 | 1474695 | — | [Buy](https://www.google.com/search?q=1474695) |
| 24 | Anti-Static ESD Tweezer Set | Part | 1 | 199.00 | 199.00 | 30655 | — | [Buy](https://www.google.com/search?q=30655) |
| 25 | Taparia KM9V Allen Key Set | Part | 1 | 239.00 | 239.00 | R111188 | — | [Buy](https://www.google.com/search?q=R111188) |
| 26 | 8mm Spiral Wrapping Band Black 10M | Part | 3 | 87.00 | 261.00 | 52846 | — | [Buy](https://www.google.com/search?q=52846) |
| 27 | Multicolor Nylon Ties | Part | 1 | 46.00 | 46.00 | R232404 | — | [Buy](https://www.google.com/search?q=R232404) |
| 28 | Brass Heat Set Insert Nuts M3-M4 Kit | Part | 1 | 1349.00 | 1349.00 | R267267 | — | [Buy](https://www.google.com/search?q=R267267) |
| 29 | GoldenMorning 1.3 Inch I2C OLED Display | Part | 1 | 406.00 | 406.00 | 617729 | — | [Buy](https://www.google.com/search?q=617729) |
| 30 | Waterproof Solder Seal Wire Connector Kit | Part | 1 | 429.00 | 429.00 | R267280 | — | [Buy](https://www.google.com/search?q=R267280) |
| 31 | 6A DPST ON-OFF Rocker Switch | Part | 2 | 48.00 | 96.00 | 704509 | — | [Buy](https://www.google.com/search?q=704509) |
| 32 | Female 2.1×5.5mm DC Power Jack | Part | 1 | 69.00 | 69.00 | 1121307 | — | [Buy](https://www.google.com/search?q=1121307) |
| 33 | TP4056 Type-C Li-ion Charging Module | Part | 1 | 19.00 | 19.00 | 835842 | — | [Buy](https://www.google.com/search?q=835842) |
| 34 | USB Type-A to Type-C Fast Charging Cable | Part | 1 | 109.00 | 109.00 | R264449 | — | [Buy](https://www.google.com/search?q=R264449) |
| 35 | LM2596 Buck Converter with LED Voltmeter | Part | 2 | 129.00 | 258.00 | 11553 | — | [Buy](https://www.google.com/search?q=11553) |
| 36 | Standard 5V 2A Type-C Power Supply | Part | 1 | 184.00 | 184.00 | 1741079 | — | [Buy](https://www.google.com/search?q=1741079) |
| 37 | 840pcs Breadboard Jumper Wire Kit | Part | 1 | 449.00 | 449.00 | R257609 | — | [Buy](https://www.google.com/search?q=R257609) |
| 38 | 400 Tie Points Mini Breadboard | Part | 1 | 39.00 | 39.00 | 498432 | — | [Buy](https://www.google.com/search?q=498432) |
| 39 | Tactile Push Button Assorted Kit – 25pcs | Part | 1 | 159.00 | 159.00 | 781350 | — | [Buy](https://www.google.com/search?q=781350) |
| 40 | Pro-Range Resistor Assortment Kit | Part | 1 | 131.00 | 131.00 | R189091 | — | [Buy](https://www.google.com/search?q=R189091) |
| 41 | Pro-Range 100pcs F3mm LED Kit | Part | 1 | 118.00 | 118.00 | 1068275 | — | [Buy](https://www.google.com/search?q=1068275) |
| 42 | PCB Mounted Active Buzzer Module | Part | 1 | 39.00 | 39.00 | 766327 | — | [Buy](https://www.google.com/search?q=766327) |
| 43 | SIM900 GSM GPRS Module | Part | 1 | 1279.00 | 1279.00 | R264252 | — | [Buy](https://www.google.com/search?q=R264252) |
| 44 | SOP SOP601 10kg Single Point Load Cell | Part | 1 | 2881.00 | 2881.00 | R258088 | — | [Buy](https://www.google.com/search?q=R258088) |
| 45 | ESP32-S3 Devkit N16R8 | Part | 1 | 849.00 | 849.00 | R263505 | — | [Buy](https://www.google.com/search?q=R263505) |
| 46 | HX711 Load Cell Amplifier | Part | 1 | 49.00 | 49.00 | 16925 | — | [Buy](https://www.google.com/search?q=16925) |
| 47 | Rubycon 470µF 35V Electrolytic Capacitor | Part | 2 | 20.00 | 40.00 | R102016 | — | [Buy](https://www.google.com/search?q=R102016) |

## Budget Summary

| Description | Amount |
|---|---:|
| Total Estimated Project Cost | **₹23,039.00** |
| Total Items | 47 |

**Estimated project budget:** To be finalized using verified supplier quotations.

**IVigil – Monitoring Every Drop, Before It Runs Out.**
