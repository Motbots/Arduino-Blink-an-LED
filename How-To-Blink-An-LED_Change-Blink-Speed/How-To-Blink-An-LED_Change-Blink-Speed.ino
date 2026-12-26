/* ------------------------------------------------------------------------------
 * Project: How to Blink an LED - Change the LED's Blinking Speed
 * Written by: Dustin Hodges (Motbots)
 * Date Created: 12/26/2026
 * Date Last Modified: 12/26/2026
 * Description: Here, we're modifying the original code for blinking
 * an LED every second to every 1/2 second (blink twice per second).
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

  // Wait one half-second
  delay(500);

  // Turn the LED off
  digitalWrite(ledPin, LOW);

  // Wait for another half-second
  delay(500);
}