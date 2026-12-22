#include <Servo.h>

Servo myservo;//create servo object to control a servo

void setup()
{
  myservo.attach(9);//attachs the servo on pin 9 to servo object
  myservo.write(0);//back to 0 degrees
  delay(1000);//wait for 1 second
}

void loop()
{
  for (int i = 0; i <= 180; i+=30)
  {
    myservo.write(i); //write the i angle to the servo
    delay(500); //delay 0.5s
  }
  for (int i = 180; i >= 0; i-=30)
  {
    myservo.write(i); //write the i angle to the servo
    delay(500); //delay 0.5s
  }
}
