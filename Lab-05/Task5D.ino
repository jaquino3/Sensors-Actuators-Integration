/*************************************************************************
 * name: Photo-resistor Based Color Response
 * Function: you can see the sensor output when the LED emits red light
 * Note: replicate environment in completely dark room for best results
 ********************************************************************/
const int redPin = 11;  // R petal on RGB LED module connected to digital pin 11 
const int greenPin = 10;  // G petal on RGB LED module connected to digital pin 10 
const int bluePin = 9;  // B petal on RGB LED module connected to digital pin 9

char input;
// Thresholds based on initial sensor readings
const int redMin = 260;
const int redMax = 270;
/**************************************************************************/
void setup()
{ 
  pinMode(redPin, OUTPUT); // sets the redPin to be an output 
  pinMode(greenPin, OUTPUT); // sets the greenPin to be an output 
  pinMode(bluePin, OUTPUT); // sets the bluePin to be an output

  Serial.begin(9600);
  Serial.println("Select a color (r, g, b, o): "); // Request input
}    

/***************************************************************************/
void loop()
{
  // Color Toggle: 
  if(Serial.available() > 0)
  { 
    input = Serial.read();

    // Ignore the extra characters sent when Enter is pressed
    if(input == '\n' || input == '\r')
    {
      return;
    }
    
    Serial.println(input);
      
    if(input == 'r')
    {
      color(255,0,0); // Red = 260-270
      Serial.println("Red LED on");
    }

    else if(input == 'g')
    {
      color(0,255,0); // Green = 280-290
      Serial.println("Green LED on"); 
    }

    else if(input == 'b')
    {
      color(0,0,255); // Blue = 90-100
      Serial.println("Blue LED on");
    }

    else if(input == 'o')
    {
      color(0,0,0); // Turns the led off
      Serial.println("LED off");
    }

    else
    {
      Serial.println("Invalid selection"); 
    }
  }

  delay(500); // Delay every 500 ms before resistor irradiance

  int sensorValue = analogRead(A0);

  // Detect red using measured sensor thresholds
  if (sensorValue >= redMin && sensorValue <= redMax) {
    Serial.print("Analog value: ");
    Serial.print(sensorValue);
    Serial.println("\tRed light is detected...");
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
