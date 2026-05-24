# LCD-Calculator
An interactive calculator that uses the Serial Monitor for user input and a 16x2 LCD screen for real-time prompts and results.

---
## Demo
![Project Demo](LCD_Calc.gif)

---
## Circuit
![Project Circuit](LCD_Calc.PNG)

## Components
* Arduino Uno
* 1x Liquid Crystal Display (LCD 16x2)
* 1x 10kΩ Potentiometer (for screen contrast tuning)
* Bread Board + Jumper Wires

## Connections
| Arduino Pin | LCD Pin | Function |
| :--- | :--- | :--- |
| GND | VSS | Ground |
| 5V | VDD | Power |
| Potentiometer Wiper | VO | Contrast Adjustment |
| Pin 7 | rs Pin | Register Select |
| GND | RW | Read/Write Select (Write Mode) |
| Pin 8 | en Pin | Enable Signal |
| Pin 9 | d4 Pin | Data Bit 4 |
| Pin 10 | d5 Pin | Data Bit 5 |
| Pin 11 | d6 Pin | Data Bit 6 |
| Pin 12 | d7 Pin | Data Bit 7 |
| 5V | A | Backlight Anode (+) |
| GND | K | Backlight Cathode (+) |

---
## How It Works
The system acts as an interactive calculator by pairing the computer's `Serial Monitor` with a physical 16x2 LCD. The program pauses execution using blocking `while(Serial.available() == 0)` loops until user data is submitted via USB.

Inside the execution `loop()`:

* The user is prompted sequentially for `n1` (First Number), `n2` (Second Number), and `op` (Operator).

* Numeric strings are converted to decimals using `Serial.parseFloat()`, while the operator is stored via `Serial.readString()`.

* Conditional `if` statements evaluate the string match (`+`, `-`, `*`, `/`) to perform the calculation.

* The final equation and decimal answer are positioned and rendered using `lcd.print()` before resetting.

---
## Concepts Covered
* **Character LCD Interfacing:** Managing parallel data lines (`d4`-`d7`) and register controls (`rs`, `en`) via the `LiquidCrystal` library.

* **Stream Parsing:** Isolating and extracting mathematical floating-point numbers from serial ASCII streams using `Serial.parseFloat()`.

* **Blocking Workflow Control:** Halting programmatic sequence loops based on hardware buffer availability checks.

* **Dynamic Content Positioning:** Clearing buffers and handling multi-row coordinate text rendering using `lcd.setCursor()`.

---
## Skills
`Display Bus Wiring` `Data Stream Parsing` `Control Flow Management` `UI/UX Message Pacing`
