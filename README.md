# Arduino — Blink an LED

A beginner-friendly Arduino project by [Motbots](https://motbots.com/) introducing digital outputs, timing, and basic programming through three simple LED experiments.

**Follow the full tutorial:** [Arduino Beginner Project — How to Blink an LED](https://motbots.com/arduino-beginner-project-how-to-blink-an-led/)

## Overview

Blinking an LED is a great first step into electronics and robotics. This project builds on that fundamental exercise by exploring how to change the blink speed and create a custom blink pattern.

## What You'll Learn

- How to configure an Arduino digital pin as an output.
- How to turn an LED on and off using `digitalWrite()`.
- How timing with `delay()` affects LED behavior.
- How to create a sequence of LED flashes.

## Parts and Software

- Arduino Uno R3 or compatible board
- USB data cable
- Breadboard
- LED
- 220–330 ohm resistor
- Jumper wires
- [Arduino IDE](https://www.arduino.cc/en/software)

## Project Files

| Sketch folder | Description |
| --- | --- |
| [How-To-Blink-An-LED](./How-To-Blink-An-LED/) | Learn the basics of turning an LED on and off repeatedly. |
| [How-To-Blink-An-LED_Change-Blink-Speed](./How-To-Blink-An-LED_Change-Blink-Speed/) | Explore how changing timing values affects the blink speed. |
| [How-To-Blink-An-LED_Custom-Blink-Pattern](./How-To-Blink-An-LED_Custom-Blink-Pattern/) | Experiment with a custom sequence of LED flashes. |

## Basic Circuit

With the Arduino disconnected from power, connect a digital output pin through a current-limiting resistor to the LED anode (long leg). Connect the LED cathode (short leg) to GND. Check the selected sketch for the digital pin number before wiring. The resistor may also be placed on the cathode side of the LED.

```text
Arduino digital output ---- Resistor ---- LED (anode to cathode) ---- GND
```

## Getting Started

1. Download this repository using **Code > Download ZIP**, or clone it using Git.
2. Extract the ZIP file if necessary.
3. Open the desired sketch (.ino file) in the Arduino IDE.
4. Assemble the circuit using the pin specified in the sketch.
5. Connect your Arduino to your computer using a USB data cable.
6. Select the appropriate board and port in the Arduino IDE.
7. Click **Verify** to compile the sketch, then **Upload** to transfer it to your Arduino.
8. Observe the LED and experiment with the timing values in the code.

## Explore Further

Try changing the timing values, combining different flash durations, or creating your own repeating blink pattern. Experimenting with simple circuits is an excellent way to develop practical electronics and programming skills.

Visit [Motbots — Motivated Robotics](https://motbots.com/) for more robotics projects, tutorials, and educational resources.

## License

The software in this repository is released under the [MIT License](./LICENSE).

---

**Motbots — Motivated Robotics**

Remember to keep at it and stay motivated.
