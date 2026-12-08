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

| S. No. | Product Name | SKU | Qty | Price per Qty (₹) | Total (₹) | Buy Link |
|---:|---|---|---:|---:|---:|---|
| 1 | 1.3 Inch I2C OLED Display Module 128×64 4-Pin Blue | — | 1 | ₹406.00 | ₹406.00 | [Buy](https://www.google.com/search?q=1.3%20Inch%20I2C%20OLED%20Display%20Module%20128%C3%9764%204-Pin%20Blue%20buy%20India) |
| 2 | 60PCS Waterproof Solder Seal Heat Shrink Butt Wire Connector Terminals Copper | — | 1 | ₹325.00 | ₹325.00 | [Buy](https://www.google.com/search?q=60PCS%20Waterproof%20Solder%20Seal%20Heat%20Shrink%20Butt%20Wire%20Connector%20Terminals%20Copper%20buy%20India) |
| 3 | 6A 250V SPDT ON-OFF Rocker Switch with Light (ZX IRS 14 3 PIN RED) | — | 3 | ₹45.00 | ₹135.00 | [Buy](https://www.google.com/search?q=6A%20250V%20SPDT%20ON-OFF%20Rocker%20Switch%20with%20Light%20%28ZX%20IRS%2014%203%20PIN%20RED%29%20buy%20India) |
| 4 | DC Power Female Plug Jack Adapter Connector | — | 2 | ₹19.00 | ₹38.00 | [Buy](https://www.google.com/search?q=DC%20Power%20Female%20Plug%20Jack%20Adapter%20Connector%20buy%20India) |
| 5 | TP4056 Battery Charger C Type Module with Protection | — | 1 | ₹23.00 | ₹23.00 | [Buy](https://www.google.com/search?q=TP4056%20Battery%20Charger%20C%20Type%20Module%20with%20Protection%20buy%20India) |
| 6 | USB A To Type C Fast Charging High Speed Data Cable | — | 1 | ₹54.00 | ₹54.00 | [Buy](https://www.google.com/search?q=USB%20A%20To%20Type%20C%20Fast%20Charging%20High%20Speed%20Data%20Cable%20buy%20India) |
| 7 | LM2596 DC-DC Step-down Buck Module with Display | — | 1 | ₹126.00 | ₹126.00 | [Buy](https://www.google.com/search?q=LM2596%20DC-DC%20Step-down%20Buck%20Module%20with%20Display%20buy%20India) |
| 8 | 5V 2A Power Adapter | — | 1 | ₹189.00 | ₹189.00 | [Buy](https://www.google.com/search?q=5V%202A%20Power%20Adapter%20buy%20India) |
| 9 | Male to Male Jumper Wires (20cm) (20pcs) | — | 2 | ₹31.00 | ₹62.00 | [Buy](https://www.google.com/search?q=Male%20to%20Male%20Jumper%20Wires%20%2820cm%29%20%2820pcs%29%20buy%20India) |
| 10 | Male to Female Jumper Wires (20cm) 40pcs | — | 1 | ₹49.00 | ₹49.00 | [Buy](https://www.google.com/search?q=Male%20to%20Female%20Jumper%20Wires%20%2820cm%29%2040pcs%20buy%20India) |
| 11 | 840PCS Breadboard Jumper Wire 14 Assorted Lengths Kit | — | 1 | ₹453.00 | ₹453.00 | [Buy](https://www.google.com/search?q=840PCS%20Breadboard%20Jumper%20Wire%2014%20Assorted%20Lengths%20Kit%20buy%20India) |
| 12 | 400 Point Solderless Breadboard (Half Breadboard) | — | 1 | ₹39.00 | ₹39.00 | [Buy](https://www.google.com/search?q=400%20Point%20Solderless%20Breadboard%20%28Half%20Breadboard%29%20buy%20India) |
| 13 | Vero board (3x4 Inch) | — | 1 | ₹28.00 | ₹28.00 | [Buy](https://www.google.com/search?q=Vero%20board%20%283x4%20Inch%29%20buy%20India) |
| 14 | Tactile Push Button Switch Assorted Kit - 25 Pieces pack | — | 1 | ₹156.00 | ₹156.00 | [Buy](https://www.google.com/search?q=Tactile%20Push%20Button%20Switch%20Assorted%20Kit%20-%2025%20Pieces%20pack%20buy%20India) |
| 15 | Resistor Box (150 Resistors and 30 Values) | — | 1 | ₹45.00 | ₹45.00 | [Buy](https://www.google.com/search?q=Resistor%20Box%20%28150%20Resistors%20and%2030%20Values%29%20buy%20India) |
| 16 | Led Combo (R-G-Y-B-W) 5mm 10pcs each | — | 1 | ₹112.00 | ₹112.00 | [Buy](https://www.google.com/search?q=Led%20Combo%20%28R-G-Y-B-W%29%205mm%2010pcs%20each%20buy%20India) |
| 17 | PCB Mounted Active Buzzer Module | — | 2 | ₹31.00 | ₹62.00 | [Buy](https://www.google.com/search?q=PCB%20Mounted%20Active%20Buzzer%20Module%20buy%20India) |
| 18 | SIM800C GSM module GPRS SMS voice phone development board | — | 1 | ₹919.00 | ₹919.00 | [Buy](https://www.google.com/search?q=SIM800C%20GSM%20module%20GPRS%20SMS%20voice%20phone%20development%20board%20buy%20India) |
| 19 | 10kg Load Cell with HX711 Weight Sensor | — | 1 | ₹285.00 | ₹285.00 | [Buy](https://www.google.com/search?q=10kg%20Load%20Cell%20with%20HX711%20Weight%20Sensor%20buy%20India) |
| 20 | 7Semi ESP32-S3-DevKitC-1-N8R8 Compatible Development Board (Dual USB-C, RGB LED) | — | 1 | ₹949.00 | ₹949.00 | [Buy](https://www.google.com/search?q=7Semi%20ESP32-S3-DevKitC-1-N8R8%20Compatible%20Development%20Board%20%28Dual%20USB-C%2C%20RGB%20LED%29%20buy%20India) |
| 21 | Pro-Range 11.1V 3300mAh 25C 3S Lithium Polymer Battery Pack | 946972 | 1 | ₹2,739.00 | ₹2,739.00 | [Buy](https://www.google.com/search?q=Pro-Range%2011.1V%203300mAh%2025C%203S%20Lithium%20Polymer%20Battery%20Pack%20buy%20India) |
| 22 | IMAX B3 AC Pro Compact Balance Charger for 2S-3S LiPo | 7364 | 1 | ₹349.00 | ₹349.00 | [Buy](https://www.google.com/search?q=IMAX%20B3%20AC%20Pro%20Compact%20Balance%20Charger%20for%202S-3S%20LiPo%20buy%20India) |
| 23 | Lipo Voltage Checker 1S-8S with Buzzer Alarm | 2753 | 1 | ₹149.00 | ₹149.00 | [Buy](https://www.google.com/search?q=Lipo%20Voltage%20Checker%201S-8S%20with%20Buzzer%20Alarm%20buy%20India) |
| 24 | Universal Glue Gun SD-A601 20W with Switch (High Quality) | 815884 | 1 | ₹479.00 | ₹479.00 | [Buy](https://www.google.com/search?q=Universal%20Glue%20Gun%20SD-A601%2020W%20with%20Switch%20%28High%20Quality%29%20buy%20India) |
| 25 | All Purpose Hot Melt Glue Sticks for Glue Gun – 5pcs | 6005 | 1 | ₹79.00 | ₹79.00 | [Buy](https://www.google.com/search?q=All%20Purpose%20Hot%20Melt%20Glue%20Sticks%20for%20Glue%20Gun%20%E2%80%93%205pcs%20buy%20India) |
| 26 | Male to Male Jumper Wires 40 Pin 40cm | 815847 | 1 | ₹129.00 | ₹129.00 | [Buy](https://www.google.com/search?q=Male%20to%20Male%20Jumper%20Wires%2040%20Pin%2040cm%20buy%20India) |
| 27 | Male to Female Jumper Wires 40 Pin 40cm | 815846 | 1 | ₹99.00 | ₹99.00 | [Buy](https://www.google.com/search?q=Male%20to%20Female%20Jumper%20Wires%2040%20Pin%2040cm%20buy%20India) |
| 28 | Pro-Range 28AWG Extra Soft Tinned Stranded Silicone Wire Kit - 5Colors X 5m(25m)-600V High and Low Temperature Resistant | R229090 | 1 | ₹499.00 | ₹499.00 | [Buy](https://www.google.com/search?q=Pro-Range%2028AWG%20Extra%20Soft%20Tinned%20Stranded%20Silicone%20Wire%20Kit%20-%205Colors%20X%205m%2825m%29-600V%20High%20and%20Low%20Temperature%20Resistant%20buy%20India) |
| 29 | TAPARIA Screw Driver Set with Bulb - 840 (Neon, Silver and Green) | 1808824 | 1 | ₹332.00 | ₹332.00 | [Buy](https://www.google.com/search?q=TAPARIA%20Screw%20Driver%20Set%20with%20Bulb%20-%20840%20%28Neon%2C%20Silver%20and%20Green%29%20buy%20India) |
| 30 | YIHUA T24 Silicone Mat 440*310*6mm±mm | R218803 | 1 | ₹529.00 | ₹529.00 | [Buy](https://www.google.com/search?q=YIHUA%20T24%20Silicone%20Mat%20440%2A310%2A6mm%C2%B1mm%20buy%20India) |
| 31 | Multitec 07 Heavy Duty Nipper Precision Electronics Wire Cutting Tool | 5989 | 1 | ₹108.00 | ₹108.00 | [Buy](https://www.google.com/search?q=Multitec%2007%20Heavy%20Duty%20Nipper%20Precision%20Electronics%20Wire%20Cutting%20Tool%20buy%20India) |
| 32 | Freemans FCPP06 Combination Plier Black Phosphate | 1608702 | 1 | ₹184.00 | ₹184.00 | [Buy](https://www.google.com/search?q=Freemans%20FCPP06%20Combination%20Plier%20Black%20Phosphate%20buy%20India) |
| 33 | Multitec 150B Wire Stripper and Cutter Durable Electronics Tool | 5990 | 1 | ₹60.00 | ₹60.00 | [Buy](https://www.google.com/search?q=Multitec%20150B%20Wire%20Stripper%20and%20Cutter%20Durable%20Electronics%20Tool%20buy%20India) |
| 34 | Red 32 in 1 Multi-Purpose Precision Screwdriver Kit (No.6011-A) | R267300 | 1 | ₹239.00 | ₹239.00 | [Buy](https://www.google.com/search?q=Red%2032%20in%201%20Multi-Purpose%20Precision%20Screwdriver%20Kit%20%28No.6011-A%29%20buy%20India) |
| 35 | Non-Contact Type Inductive AC / DC Continuity Voltage Tester | 1031043 | 1 | ₹290.00 | ₹290.00 | [Buy](https://www.google.com/search?q=Non-Contact%20Type%20Inductive%20AC%20/%20DC%20Continuity%20Voltage%20Tester%20buy%20India) |
| 36 | HTC DM-85T Digital Multimeter with Backlight | R164021 | 1 | ₹1,299.00 | ₹1,299.00 | [Buy](https://www.google.com/search?q=HTC%20DM-85T%20Digital%20Multimeter%20with%20Backlight%20buy%20India) |
| 37 | 9-in-1 60W Soldering Handy Kit | R267337 | 1 | ₹1,659.00 | ₹1,659.00 | [Buy](https://www.google.com/search?q=9-in-1%2060W%20Soldering%20Handy%20Kit%20buy%20India) |
| 38 | Soldering Gun Iron Stand Durable Holder for Safe Soldering | 5993 | 1 | ₹76.00 | ₹76.00 | [Buy](https://www.google.com/search?q=Soldering%20Gun%20Iron%20Stand%20Durable%20Holder%20for%20Safe%20Soldering%20buy%20India) |
| 39 | MULTICOMP PRO MP002145 TAPE, PVC, 19MM X 8M, RED | 1731070 | 2 | ₹64.50 | ₹129.00 | [Buy](https://www.google.com/search?q=MULTICOMP%20PRO%20MP002145%20TAPE%2C%20PVC%2C%2019MM%20X%208M%2C%20RED%20buy%20India) |
| 40 | 530pcs Colorful Heat Shrink Tubing Insulation (Non-flame retardant) Kit | R267328 | 1 | ₹449.00 | ₹449.00 | [Buy](https://www.google.com/search?q=530pcs%20Colorful%20Heat%20Shrink%20Tubing%20Insulation%20%28Non-flame%20retardant%29%20Kit%20buy%20India) |
| 41 | Desoldering Pump | R232397 | 1 | ₹79.00 | ₹79.00 | [Buy](https://www.google.com/search?q=Desoldering%20Pump%20buy%20India) |
| 42 | Freemans FDC150 Digital Vernier Caliper 150mm | 1608703 | 1 | ₹2,349.00 | ₹2,349.00 | [Buy](https://www.google.com/search?q=Freemans%20FDC150%20Digital%20Vernier%20Caliper%20150mm%20buy%20India) |
| 43 | DURATOOL Pocket Weighing Scale 0.1g to 500g for kitchen and Jewelry weighing | 1474695 | 1 | ₹909.00 | ₹909.00 | [Buy](https://www.google.com/search?q=DURATOOL%20Pocket%20Weighing%20Scale%200.1g%20to%20500g%20for%20kitchen%20and%20Jewelry%20weighing%20buy%20India) |
| 44 | Anti-Static ESD 6pcs Multifunction Portable Tweezer Set | 30655 | 1 | ₹199.00 | ₹199.00 | [Buy](https://www.google.com/search?q=Anti-Static%20ESD%206pcs%20Multifunction%20Portable%20Tweezer%20Set%20buy%20India) |
| 45 | Taparia KM9V Allen Key Set (1.5 - 10mm) | R111188 | 1 | ₹239.00 | ₹239.00 | [Buy](https://www.google.com/search?q=Taparia%20KM9V%20Allen%20Key%20Set%20%281.5%20-%2010mm%29%20buy%20India) |
| 46 | 8mm Spiral Wrapping Band Black 10M for Wires | 52846 | 3 | ₹29.00 | ₹87.00 | [Buy](https://www.google.com/search?q=8mm%20Spiral%20Wrapping%20Band%20Black%2010M%20for%20Wires%20buy%20India) |
| 47 | Multicolor nylon ties set 1.9x100 mm (white/black/red/yellow/blue/green - 10pcs each) | R232404 | 1 | ₹46.00 | ₹46.00 | [Buy](https://www.google.com/search?q=Multicolor%20nylon%20ties%20set%201.9x100%20mm%20%28white/black/red/yellow/blue/green%20-%2010pcs%20each%29%20buy%20India) |
| 48 | Brass Heat Set Insert Nuts M3-M4 Knurled Threaded Hot Melt 170PCS Kit | R267267 | 1 | ₹1,349.00 | ₹1,349.00 | [Buy](https://www.google.com/search?q=Brass%20Heat%20Set%20Insert%20Nuts%20M3-M4%20Knurled%20Threaded%20Hot%20Melt%20170PCS%20Kit%20buy%20India) |

**Estimated project budget:** To be finalized using verified supplier quotations.

**IVigil – Monitoring Every Drop, Before It Runs Out.**
