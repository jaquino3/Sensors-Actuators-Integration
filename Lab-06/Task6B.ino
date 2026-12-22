#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);  // set the LCD address to 0x27 for a 16 chars and 2 line display
int counter;

void setup()
{
  lcd.init();                 // initialize the lcd 
  lcd.backlight();            // Turns on the LCD backlight to make text more visible
 
  lcd.setCursor(0, 0);        // Sets LCD to row 0
  lcd.print("Jay Aquino");    // Print name
}

void loop()
{
  lcd.setCursor(0, 1);      // Display counter on the second line
  lcd.print("Counter: ");
  lcd.print(counter);
  lcd.print("   ");         // Clear leftover characters

  delay(1000);  // Wait 1 second
  counter++;    // Increment counter

  // Reset counter after passing 9
  if (counter > 9)
  {
    counter = 0;
  }
}
