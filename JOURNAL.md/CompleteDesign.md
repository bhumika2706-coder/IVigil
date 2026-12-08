# IVigil – Development Journal
### Smart IV Fluid Monitoring & Alert System

**Tagline:** Monitoring Every Drop, Before It Runs Out.

<img width="1216" height="1294" alt="image" src="https://github.com/user-attachments/assets/fe27fc9f-4f91-405c-ae1c-d1e5b3e4726d" />

---

## 01 – Where the Idea Started

I wanted to work on a project that combined electronics, programming and mechanical design while exploring a practical problem.

That's how I started thinking about IVigil.

The idea was to develop a system that could monitor changes in the weight of an IV fluid bag and make those readings easier to observe through a digital display and notification system.

I decided to call it **IVigil**, with the idea of monitoring every drop before the bag runs out.

At this point, I didn't have a complete design. I only had the basic concept, so I started exploring what components and technologies could make it possible.


<img width="259" height="517" alt="image" src="https://github.com/user-attachments/assets/d96039db-ded2-43cb-9bc3-7eda9769e2b7" />


## 02 – Researching the Technology

My first major task was understanding how I could measure the weight of a suspended bag electronically.

I came across load cells, which convert applied force into an electrical signal. I decided to use a 10 kg load cell with an HX711 amplifier to read the sensor output.

I then selected the ESP32-S3 as the main controller because it could handle sensor readings, display updates and communication with other modules.

I also wanted the system to do more than just display a number. This led me to include an OLED display, LED indicators, a buzzer and a SIM800C GSM module for demonstrating SMS notifications.

This was when the basic hardware architecture of IVigil started taking shape.

## 03 – Selecting the Components

Once I understood the working principle, I started preparing the component list.

I researched the modules required for sensing, processing, displaying information and communication. I also started organising the components into a Bill of Materials (BOM), including quantities, prices and purchasing details.

Some of the main components I selected were:

- ESP32-S3 development board
- 10 kg load cell
- HX711 amplifier
- 1.3-inch OLED display
- SIM800C GSM module
- LM2596 buck converter
- LEDs, push buttons and active buzzer
- 3S LiPo battery and supporting power accessories

Preparing the BOM helped me understand the overall hardware requirements and identify the components that would need to be integrated into the final design.


<img width="1348" height="861" alt="image" src="https://github.com/user-attachments/assets/7dedf211-b137-4030-a4e4-be6cb20257e2" />


## 04 – Understanding the Circuit

After selecting the components, I moved towards the electronics design.

I started creating the wiring schematic in EasyEDA to understand how all the modules would communicate with the ESP32-S3.

I assigned GPIO pins for the load cell, OLED, buttons and LEDs. I also added the GSM module and power connections to the schematic.

While reviewing the connections, I noticed that the OLED and buzzer had both been assigned GPIO8. This is a conflict that I will correct before physical assembly.

I also need to confirm the exact UART pins for the SIM800C and verify the power requirements of each module.

Creating the schematic helped me visualise the complete electronic system before connecting any physical components.


<img width="1169" height="827" alt="image" src="https://github.com/user-attachments/assets/f9c902d6-695b-40d7-b916-1f94965144aa" />


## 05 – Starting the Mechanical Design

After working on the electronics, I started thinking about how everything would fit together physically.

I didn't want the electronics to remain as separate modules connected by loose wires. I wanted to create a compact enclosure that could organise the components and provide easy access to the display and controls.

I started designing the enclosure in CAD.

My initial concept consists of a rectangular enclosure with an internal cavity for the electronics and a separate front lid.

The preliminary enclosure dimensions are approximately 150 × 110 × 55 mm, with 3 mm walls. These are initial design dimensions and will be adjusted once I have the actual components.


<img width="466" height="441" alt="image" src="https://github.com/user-attachments/assets/c90dfdb4-62ec-4afe-8ec1-ad9cbf78c5c2" />


## 06 – Designing the Front Lid

I then started working on the front panel separately.

I designed a rectangular opening near the top for the OLED display and three circular openings underneath for indicators or controls.

I wanted the front panel to remain simple and clean, without making it difficult to access the electronics inside.

I am planning to keep the lid removable so that I can access the circuit during assembly, debugging and future modifications.

The next step will be checking the actual dimensions of the OLED, LEDs and buttons to make sure that everything fits properly.


<img width="492" height="339" alt="image" src="https://github.com/user-attachments/assets/28665349-ffc9-4091-817a-bbe506bc168b" />


## 07 – Planning the Firmware

With the circuit connections taking shape, I started preparing the firmware structure for the ESP32-S3.

I created an initial Arduino starter program that includes the basic structure for:

- Reading data from the HX711.
- Displaying measurements on the OLED.
- Handling button inputs.
- Controlling LED indicators.
- Communicating with the SIM800C using UART.
- Demonstrating SMS notifications.

I also included a basic tare function and a configurable demonstration threshold.

The code is currently a starting point rather than a tested final firmware. I will need to calibrate the load cell and verify each module once the hardware is available.


<img width="1432" height="877" alt="image" src="https://github.com/user-attachments/assets/e49dd731-8443-4044-8ac0-ae804309dc55" />


## 08 – Organising the Project

As the project started growing, I realised that keeping everything organised was just as important as designing the hardware.

I created a GitHub repository for IVigil and started organising the documentation, component list, wiring diagram, CAD files and firmware.

My planned repository structure separates the hardware, software, images and testing documentation so that the development process is easier to follow.

I also started preparing project visuals to explain the concept and show how I imagine the final assembly.

## 09 – Challenges and Things I Need to Improve

While working through the design, I identified a few areas that need more attention.

The first is load-cell calibration. The sensor will need to be calibrated with known test weights to obtain meaningful measurements.

The second is power management. The SIM800C requires a suitable power supply with enough peak-current capability, so I need to verify the complete power arrangement before connecting the modules.

I also need to resolve the GPIO conflict in the schematic and confirm the mechanical dimensions of the components before finalising the enclosure.

Another important consideration is the load-cell mounting structure. It must transfer the suspended test load correctly through the sensor and use appropriately rated mechanical hardware. The printed enclosure will only hold electronics, not support the fluid bag.

These are some of the details I want to resolve before moving into fabrication.

## 10 – What Comes Next?

The next stage of IVigil will be moving from digital design towards physical prototyping.

My planned workflow is:

1. Finalise the wiring schematic and GPIO assignments.
2. Complete the enclosure and front-lid CAD models.
3. Verify component dimensions and mounting clearances.
4. Procure the required components.
5. Assemble and test the load cell and HX711.
6. Integrate the OLED and user controls.
7. Integrate the GSM module and power system.
8. Calibrate the sensor using known test weights.
9. Perform complete bench testing with a dummy or water-filled bag.

I want to test each section independently before integrating everything into one system.

## 11 – Looking Back at the Progress

IVigil started as a simple idea, but working through the component selection, wiring schematic, CAD design and firmware planning has helped me understand how many different engineering disciplines come together in a single project.

I have learned that building a working prototype involves much more than connecting components. It requires understanding their specifications, planning their interactions, considering mechanical limitations and continuously checking design decisions.

Although the physical prototype and testing are still ahead, I now have a clearer direction for developing IVigil.

My goal is to turn the current concept and initial designs into a working educational prototype through careful fabrication, testing and improvement.

---

### Current Development Snapshot

| Area | Progress |
|---|---|
| Concept and research | Completed initial planning |
| Component selection | Initial BOM prepared |
| Circuit design | Initial schematic prepared |
| CAD modelling | Enclosure and lid started |
| Firmware | Starter code prepared |
| Procurement | Pending |
| Physical assembly | Pending |
| Calibration and testing | Pending |

### Final Note

IVigil is an educational engineering prototype for demonstrating weight-based monitoring of a dummy or water-filled IV bag. It is not a certified medical device and must not be used on patients or for clinical decisions. Weight measurements alone cannot confirm actual fluid flow or delivery.

**The journey of IVigil is still in progress. The next milestone is turning the digital designs into a physical prototype.
