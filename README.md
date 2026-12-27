# Serial Binary Bit-Counter & Stack Visualizer (Arduino)

## 1. Project Overview
An Arduino Uno embedded project simulated in Tinkercad that reads binary strings (up to 15 bits) over Serial Monitor, displays the active count of `1` bits on a 4-bit LED counter, and sequentially pops each bit from right to left (LIFO) using red and green indicator LEDs.

**Live Simulation:** [Open in Tinkercad](https://www.tinkercad.com/things/9kcVtKDOOIL-125ec0056arduinoproject?sharecode=eh8FgKY24DiPsPoaUAq4nhW7hN6dldo01ibWIp5MOgA)

## 2. Pin Configuration
| Component | Arduino Pin | Function |
| :--- | :--- | :--- |
| **Red LED** | Pin 2 | Lights up when a popped bit is `1` |
| **Green LED** | Pin 3 | Lights up when a popped bit is `0` |
| **Counter LEDs (4-bit)** | Pins 4, 5, 6, 7 | Displays the remaining count of `1`s in binary |

## 3. How It Works
1. Open the Serial Monitor at **9600 baud** and send a binary string (e.g., `1011`).
2. The Arduino counts the total `1`s and displays that value in binary across pins 4–7.
3. Bits are popped one by one from right to left (5 seconds per bit):
   * `1` lights the **Red LED** and decrements the 4-bit counter.
   * `0` lights the **Green LED** while the counter stays unchanged.

## 4. Circuit Diagram
![Arduino Circuit Diagram](circuit_diagram.png)
