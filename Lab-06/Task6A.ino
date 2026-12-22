#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);  // set the LCD address to 0x27 for a 16 chars and 2 line display

void setup()
{
  lcd.init();           // initialize the lcd 
  lcd.backlight();      // Turns on the LCD backlight to make text more visible
  Serial.begin(9600);
  lcd.print("Hello World");    // Print string to LCD
}

void loop()
{
  // Setup will print Hello World string
}
