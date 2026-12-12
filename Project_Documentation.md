# 🚦 Smart Traffic Light System (Arduino)

An automated traffic light controller built with **Arduino Uno** and **C++** that simulates real-world traffic signal timing and state transitions.

## 📋 Overview
This project demonstrates fundamental embedded systems programming and digital output control using an Arduino microcontroller. It cycles through three distinct traffic signal phases with realistic timing intervals:
- 🔴 **Red Light (Stop):** 15 seconds (Pin `5`)
- 🟡 **Yellow Light (Ready/Caution):** 3 seconds (Pin `4`)
- 🟢 **Green Light (Go):** 7 seconds (Pin `3`)

## 🛠️ Hardware Components
- 1 × Arduino Uno (or compatible board)
- 1 × Breadboard
- 3 × LEDs (1 Red, 1 Yellow, 1 Green)
- 3 × 220Ω Current-Limiting Resistors
- Jumper Wires

## 🔌 Circuit Wiring
| Component | Arduino Pin | Notes |
| :--- | :---: | :--- |
| Red LED Anode (+) | Digital Pin `5` | Connect via 220Ω resistor |
| Yellow LED Anode (+) | Digital Pin `4` | Connect via 220Ω resistor |
| Green LED Anode (+) | Digital Pin `3` | Connect via 220Ω resistor |
| All LEDs Cathode (-) | `GND` | Common ground rail |

## 🚀 How to Run
1. Wire the LEDs and resistors on the breadboard according to the pin table above.
2. Open `Traffic_Light_System.ino` in the **Arduino IDE**.
3. Select your board (**Arduino Uno**) and the correct **COM Port**.
4. Click **Upload** to flash the code to the microcontroller.

## 👤 Author
**Mohamed Talaat**  
Computer Science & IT Student — Innovation University (IU), Egypt  
- **GitHub:** [@mohamed-talaat-f](https://github.com/mohamed-talaat-f)
- **LinkedIn:** [Mohamed Talaat](https://www.linkedin.com/in/mohamed-talaat-b11bb4454)