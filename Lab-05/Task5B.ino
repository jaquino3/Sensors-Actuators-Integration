/*************************************************************************
 * name: RGB LED
 * Function: you can select a char to toggle the RGB color  
 * Note: because the RGB module is common anode,so when you want to turn on a color ,you need to set it as 0
 ********************************************************************/
const int redPin = 11;  // R petal on RGB LED module connected to digital pin 11 
const int greenPin = 10;  // G petal on RGB LED module connected to digital pin 10 
const int bluePin = 9;  // B petal on RGB LED module connected to digital pin 9

char input;
/**************************************************************************/
void setup()
{ 
  pinMode(redPin, OUTPUT); // sets the redPin to be an output 
  pinMode(greenPin, OUTPUT); // sets the greenPin to be an output 
  pinMode(bluePin, OUTPUT); // sets the bluePin to be an output

  Serial.begin(9600);
  Serial.print("Select a color (r, g, b, y, c, m, w): "); // Request input
}    
/***************************************************************************/
void loop()
{
  // Color Toggle: 
    if(Serial.available() > 0)
    { 
      input = Serial.read();

    // Ignore the extra characters sent when Enter is pressed (prevents double print of "Select a Color")
      if(input == '\n' || input == '\r')
      {
        return;
      }
    
    Serial.println(input);
      if(input == 'r')
      {
        color(255,0,0); // Red
        Serial.println("Red selected");
        delay(1000);  // delay for 1 second 
      }

      else if(input == 'g')
      {
        color(0,255,0); // Green
        Serial.println("Green selected"); 
        delay(1000);  // delay for 1 second  
      }

      else if(input == 'b')
      {
        color(0,0,255); // Blue
        Serial.println("Blue selected"); 
        delay(1000);  // delay for 1 second 
      }

      else if(input == 'y')
      {
        color(255,255,0); // Yellow
        Serial.println("Yellow selected"); 
        delay(1000);  // delay for 1 second 
      }

      else if(input == 'c')
      {
        color(0,112,255);   // Cyan
        Serial.println("Cyan selected"); 
        delay(1000);  // delay for 1 second 
      }

      else if(input == 'm')
      {
        color(255,0,255);   // Magenta  
        Serial.println("Magenta selected"); 
        delay(1000);  // delay for 1 second 
      }

      else if(input == 'w')
      {
        color(255,255,255);   // White  
        Serial.println("White selected"); 
        delay(1000);  // delay for 1 second 
      }

      else
      {
        Serial.println("Invalid selection"); 
      }

      color(0,0,0); // Reset color
      Serial.println(); // Leave one blank line
      Serial.print("Select a color (r, g, b, y, c, m, w): "); // Request input
  }
}

/******************************************************/
void color (unsigned char red, unsigned char green, unsigned char blue)// the color generating function  
{    
  analogWrite(redPin, red);   
  analogWrite(greenPin, green); 
  analogWrite(bluePin, blue); 
}
/******************************************************/
