# 💡 Arduino LED Chaser (Multi-Pattern Controller)

An Arduino Uno project that drives a 5-LED array through multiple sequential lighting animations, designed and tested using Tinkercad Circuits.

## 🚀 Project Overview
The LED Chaser demonstrates array-based GPIO control and timing logic on the Arduino Uno. Instead of writing repetitive pin commands, the sketch stores pin assignments in an array and cycles through distinct lighting sequences automatically.

## ✨ Features
* 🔁 **Array-Driven Pin Control:** Uses loops and pin arrays for clean, scalable code
* 🎨 **3 Built-In Lighting Patterns:**
  1. **Running Sweep:** Sequential left-to-right chase across Pins 2–6
  2. **Knight Rider Bounce:** Smooth back-and-forth scan without double-blinking end LEDs
  3. **Fill & Drain:** Progressive bar-graph fill followed by reverse drain
* 🛡️ **Current-Limited Design:** Uses 220Ω resistors to protect both LEDs and Arduino I/O pins

## 🛠️ Components Used

| Component | Quantity |
| :--- | :--- |
| Arduino Uno R3 | 1 |
| 5mm LEDs | 5 |
| 220Ω Resistors | 5 |
| Breadboard | 1 |
| Jumper Wires | As required |

## 📌 Pin Configuration

| Component | Arduino Pin | Notes |
| :--- | :--- | :--- |
| LED 1 (Anode) | Pin 2 | Via 220Ω resistor |
| LED 2 (Anode) | Pin 3 | Via 220Ω resistor |
| LED 3 (Anode) | Pin 4 | Via 220Ω resistor |
| LED 4 (Anode) | Pin 5 | Via 220Ω resistor |
| LED 5 (Anode) | Pin 6 | Via 220Ω resistor |
| All LED Cathodes | GND | Common breadboard ground rail |

## 💻 How It Works
```text
    Initialize Pins 2–6 (OUTPUT)
                 ↓
       Effect 1: Running Sweep (x4)
                 ↓
    Effect 2: Knight Rider Bounce (x3)
                 ↓
       Effect 3: Fill & Drain
                 ↓
           Repeat Loop
```
## 🖼️ Circuit Diagram

### Breadboard Layout
<img width="571" height="495" alt="Screenshot 2026-12-07 155338" src="https://github.com/user-attachments/assets/d1b731eb-6ab5-40c3-bb3a-0a381d5a0cd5" />


## 🎥 Simulation & Demo

https://github.com/user-attachments/assets/a962aa0d-2db6-4f36-b39f-b46b543ce8c2

* **Simulation Platform:** Tinkercad Circuits
* **Language:** Arduino C++
