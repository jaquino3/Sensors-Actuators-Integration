#include <Servo.h>

Servo myservo;  //create servo object to control a servo
int dial = A0;  // Potentiometer connected to A0

void setup()
{
  myservo.attach(9);//attachs the servo on pin 9 to servo object
  myservo.write(0);//back to 0 degrees
  Serial.begin(115200);  //  Set a higher baud rate for faster serial communication
  pinMode(LED_BUILTIN, OUTPUT);  // Set onboard LED pin as output
  delay(2000);//wait for 2 seconds
}

void loop()
{
  // Map potentiometer readings between 0 to 180 degrees
  int pomtrValue = analogRead(dial);
  int angle = map(pomtrValue, 0, 1023, 0, 180);
  
  myservo.write(angle); //rotate servo to angle value

  // Print angle to serial monitor (SM)
  Serial.print("Mapped angle: ");
  Serial.print(angle);
  Serial.println(" degrees");

  // Print potentiometer reading to SM
  Serial.print("Raw potentionmeter reading: ");
  Serial.println(pomtrValue);
  Serial.println(); // Print blank line

  // Turn led on if the angle is within 80 to 100 degrees
  if(angle >= 80 and angle <= 100)
  {
    digitalWrite(LED_BUILTIN, HIGH);   // Turn the LED on
  }

  else
  {
    digitalWrite(LED_BUILTIN, LOW);   // Turn the LED off
  }

  delay(1000);      // delay 1s
}
