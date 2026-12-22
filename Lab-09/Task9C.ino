const int echoPin = 4;
const int trigPin = 5;
const int buzzerPin = 2;

// Pins for LED
const int redLED = 10;
const int yellowLED = 9;
const int greenLED = 8;

void setup(){
  Serial.begin(9600);
  pinMode(echoPin, INPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  Serial.println("Ultrasonic sensor");
  Serial.println("--------------------");
}

void loop(){
  float distance = readSensorData();

  int siren = 0;
  
  // Calculate frequency only within 2-12 cm
  if(distance >= 2 && distance <= 12)
  {
    siren = map(distance * 10, 20, 120, 2500, 500);
    tone(buzzerPin, siren);
  }

  else
  {
    siren = 0;
    noTone(buzzerPin);
  }
  
  Serial.print(distance);   
  Serial.println(" cm");

  Serial.print(siren); 
  Serial.println(" Hz");

  // If less or equal 5cm light red LED
  if(distance <= 5)
  {
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);
    delayMicroseconds(10);
  }

  // If greater 12cm light green LED
  else if(distance > 12)
  {
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
    delayMicroseconds(10);
  }

  // Between 5-12 light yellow LED
  else
  {
    digitalWrite(greenLED, LOW);
    digitalWrite(redLED, LOW);
    digitalWrite(yellowLED, HIGH);
    delayMicroseconds(10);
  }
  delay(400);
  Serial.println();
}

float readSensorData(){
  digitalWrite(trigPin, LOW); 
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH); 
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);  
  float distance = pulseIn(echoPin, HIGH)/58.00;  //Equivalent to (340m/s*1us)/2
  return distance;
}
