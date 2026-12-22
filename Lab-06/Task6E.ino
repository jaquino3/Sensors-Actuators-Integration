#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);  // set the LCD address to 0x27 for a 16 chars and 2 line display

void setup()
{
  lcd.init();                 // initialize the lcd 
  lcd.backlight();            // Turns on the LCD backlight to make text more visible
}

void loop()
{
  int sensorValue = analogRead(A0);
  
  if(sensorValue == 0)
  {
    lcd.noBacklight();    // Flash backlight off
    delay(250);
    lcd.backlight();      // Turn backlight back on
    delay(250);
    lcd.noBacklight();
    delay(250);
    lcd.backlight();
    delay(250);
    lcd.print("ALERT: Dry!");  // Print alert message when status applies
  }
  
  else if(sensorValue < 500)
  {
    lcd.setCursor(0, 0);        
    lcd.print("Low");         // Print environment state on first row
    lcd.setCursor(0, 1);
    lcd.print("Water Level: ");        
    lcd.print(sensorValue);   // Print sensor reading on second row
  }

  else if(sensorValue < 630)
  {
    lcd.setCursor(0, 0);        
    lcd.print("Medium");      // Print environment state on first row
    lcd.setCursor(0, 1);
    lcd.print("Water Level: ");        
    lcd.print(sensorValue);   // Print sensor reading on second row
  }

  else
  {
    lcd.setCursor(0, 0);        
    lcd.print("Full");        // Print environment state on first row
    lcd.setCursor(0, 1);
    lcd.print("Water Level: ");        
    lcd.print(sensorValue);   // Print sensor reading on second row
  }

  delay(1000);  // Wait 1 second
  lcd.clear();
  lcd.print("loading...");
  delay(1000);  // Wait 1 second
  lcd.clear();
}
