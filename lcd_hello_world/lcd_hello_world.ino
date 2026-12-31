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
