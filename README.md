# Arduino LCD hello world

Prints words on a 16x2 LCD and counts the seconds since the Uno started. Change `Hello, World!` to print your own words, up to 16 characters per row.

## Run it

Open `lcd_hello_world/lcd_hello_world.ino` in the Arduino IDE and upload it to an Uno.

## Wiring

| Part | Goes to |
|---|---|
| LCD VSS, RW, K | GND |
| LCD VDD, A | 5V |
| LCD V0 | Middle leg of the potentiometer |
| LCD RS, E | 7, 8 |
| LCD D4, D5, D6, D7 | 9, 10, 11, 12 |
| Potentiometer side legs | 5V and GND |

## Code

**[lcd_hello_world/lcd_hello_world.ino](lcd_hello_world/lcd_hello_world.ino)**

```cpp
#include <LiquidCrystal.h>

// RS, E, D4, D5, D6, D7
LiquidCrystal lcd(7, 8, 9, 10, 11, 12);

void setup() {
  lcd.begin(16, 2);              // 16 columns, 2 rows
  lcd.print("Hello, World!");    // change this to print your own words
}

void loop() {
  lcd.setCursor(0, 1);           // first column, second row
  lcd.print(millis() / 1000);    // seconds since the Uno started
}
```
