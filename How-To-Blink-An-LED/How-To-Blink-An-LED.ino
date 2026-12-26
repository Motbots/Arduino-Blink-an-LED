/* ------------------------------------------------------------------------------
 * Project: How to Blink an LED
 * Written by: Dustin Hodges (Motbots)
 * Date Created: 12/20/2026
 * Date Last Modified: 12/20/2026
 * Description: The following code demonstrates a simple algorithm that
 * instructs an LED to continuously blink on and off at one second intervals.
 *
 * Microcontroller Board: Arduino Uno R3
 * IDE Version: Arduino IDE 2.3.11
 * Items Used:
 * -  Arduino Uno
 * -  Breadboard
 * -  Red LED (5mm)
 * -  220Ω resistor
 * -  Jumper wires
 * -  USB data cable
 *
 * Article URL: https://motbots.com/arduino-beginner-project-how-to-blink-an-led/
 * ------------------------------------------------------------------------------
 */

const int ledPin = 7;

void setup() {
  // Set pin 7 as an output
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Turn the LED on
  digitalWrite(ledPin, HIGH);

  // Wait one second
  delay(1000);

  // Turn the LED off
  digitalWrite(ledPin, LOW);

  // Wait for another second
  delay(1000);
}