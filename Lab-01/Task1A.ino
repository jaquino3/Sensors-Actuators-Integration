int val; // define variable val
int ledpin = 13; // define digital interface 13

void setup()
{
  Serial.begin(9600); // set the baud rate at 9600 to match the software setup
  pinMode(ledpin, OUTPUT); // initialize digital pin 13 as output
}

void loop()
{
  val = Serial.read(); // read the instruction or character from PC to Arduino

  if (val == 'R') // determine if the received character is 'R'
  {
    digitalWrite(ledpin, HIGH); // turn LED on
    delay(500);
    digitalWrite(ledpin, LOW); // turn LED off
    delay(500);
    Serial.println("Hello World!"); // display "Hello World!" string
  }
}
