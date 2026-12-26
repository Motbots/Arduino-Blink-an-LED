/* ------------------------------------------------------------------------------
 * Project: How to Blink an LED - Custom LED Blink Pattern
 * Written by: Dustin Hodges (Motbots)
 * Date Created: 12/26/2026
 * Date Last Modified: 12/26/2026
 * Description: Here, we're modifying the original code for blinking
 * an LED and creating a custom blink pattern that has the LED blink
 * fast three times, then pause for one second.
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
  // First quick flash
  digitalWrite(ledPin, HIGH);
  delay(150);
  digitalWrite(ledPin, LOW);
  delay(150);

  // Second quick flash
  digitalWrite(ledPin, HIGH);
  delay(150);
  digitalWrite(ledPin, LOW);
  delay(150);

  // Third quick flash
  digitalWrite(ledPin, HIGH);
  delay(150);
  digitalWrite(ledPin, LOW);
  delay(150);

  // Longer pause before repeating
  delay(1000);
}