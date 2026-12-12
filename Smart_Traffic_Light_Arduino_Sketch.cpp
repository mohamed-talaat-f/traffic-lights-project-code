/*
 * Project: Smart Traffic Light System
 * Author: Mohamed Talaat (Computer Science & IT Student - Innovation University)
 * Description: Automated traffic light controller using Arduino Uno, simulating
 *              real-world signal timing (Red: 15s, Yellow: 3s, Green: 7s).
 */

// Pin definitions for the Traffic Light LEDs
const int red = 5;     // Red LED connected to Digital Pin 5
const int yellow = 4;  // Yellow LED connected to Digital Pin 4
const int green = 3;   // Green LED connected to Digital Pin 3

void setup() {
  // Configure LED pins as digital outputs
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);
}

void loop() {
  // 1. STOP Phase: Turn ON Red LED for 15 seconds
  digitalWrite(red, HIGH);
  delay(15000);
  digitalWrite(red, LOW);

  // 2. READY / CAUTION Phase: Turn ON Yellow LED for 3 seconds
  digitalWrite(yellow, HIGH);
  delay(3000);
  digitalWrite(yellow, LOW);

  // 3. GO Phase: Turn ON Green LED for 7 seconds
  digitalWrite(green, HIGH);
  delay(7000);
  digitalWrite(green, LOW);
}