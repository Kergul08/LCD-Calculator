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
