# Contactless Doorbell System using Arduino Uno

## Project Overview

This project is a contactless doorbell system developed using Arduino Uno, IR sensor, and PIR motion sensor.

The system detects motion or hand gestures without requiring physical touch and activates a buzzer and LED alert automatically.

The project was designed as part of an Embedded Systems module to demonstrate sensor interfacing, embedded programming, and hardware-software integration.

---

## Objectives

- Design a touchless doorbell system
- Detect motion using IR and PIR sensors
- Activate buzzer and LED automatically
- Improve hygiene and accessibility
- Develop a low-cost embedded prototype

---

## Components Used

- Arduino Uno Rev3
- IR Proximity Sensor
- PIR Motion Sensor
- 5V Active Buzzer
- LED
- Breadboard
- Jumper Wires
- USB Power Supply

---

## Technologies Used

- Embedded C/C++
- Arduino IDE
- Digital Input/Output
- Sensor Interfacing
- Breadboard Prototyping

---

## System Working

1. IR and PIR sensors continuously monitor motion.
2. When motion or hand gesture is detected:
   - Arduino receives digital HIGH signal
   - Buzzer activates
   - LED turns ON
3. System waits for 1.5 seconds.
4. Outputs reset automatically.
5. System returns to standby mode.

---

## Programming Language

The project was developed using Embedded C/C++ in Arduino IDE.

The Arduino Uno microcontroller was programmed to:
- Read motion signals from IR and PIR sensors
- Process digital inputs in real time
- Activate buzzer and LED outputs automatically
- Handle system reset and continuous monitoring

---

## Testing & Results

| Test Parameter | Result |
|---|---|
| IR Sensor Detection Range | 10–12 cm |
| PIR Sensor Detection Range | 2.5–3 m |
| Average Response Time | ~0.7 sec |
| False Trigger Rate | <5% |
| Power Consumption | Low (~50mA) |

The system successfully detected motion and activated the buzzer and LED reliably under indoor conditions.

---

## Challenges Faced

- IR sensor sensitivity to ambient light
- PIR sensor startup warm-up delay
- Breadboard loose connections
- Sensor calibration adjustments

These issues were solved through proper positioning, calibration, and stable wiring connections.

---

## Future Improvements

- Add Wi-Fi or Bluetooth connectivity
- Mobile notification support
- OLED/LCD display integration
- PCB implementation
- Power optimization

---

## Learning Outcomes

This project improved my understanding of:

- Embedded system design
- Arduino programming
- Sensor interfacing
- Real-time systems
- Hardware-software integration
- Circuit prototyping and debugging

---

## Author

Ruman Mohammad  
Embedded Electronics and Communications Student  
University of Greenwich
```
