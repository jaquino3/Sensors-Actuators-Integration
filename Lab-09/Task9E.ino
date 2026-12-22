const int echoPin = 4;
const int trigPin = 5;
const int buzzerPin = 2;

// LED pins
const int redLED = 10;
const int yellowLED = 9;
const int greenLED = 8;

// Warning message control
int previousWarningState = 0;

// Serial monitor timing
unsigned long previousSerialTime = 0;

void setup() {
  Serial.begin(9600);

  pinMode(echoPin, INPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  Serial.println("AUTOMATED PARKING SENSOR");
  Serial.println("------------------------");
}

void loop() {
  float distance = readSensorData();

  // Turn off all LEDs first
  digitalWrite(redLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(greenLED, LOW);

  // Check sensor reading
  if (distance <= 0) {
    noTone(buzzerPin);
    previousWarningState = 0;
    Serial.println("Sensor reading error");
    Serial.println("------------------------");
    delay(500);
    return;
  }

  // Object is extremely close (below 3 cm)
  else if (distance < 3) {
    digitalWrite(redLED, HIGH);

    // Checks to make sure warning statement isn't printed twice due to delay timing
    if (previousWarningState == 0) {
      Serial.println("WARNING! Risk of collision!");
      previousWarningState = 1;
    }

    // High buzzer frequency + short delays = Very fast warning pulses
    tone(buzzerPin, 2000);
    delay(100);
    noTone(buzzerPin);
    delay(100);
  }

  // Object is close (3-5 cm)
  else if (distance <= 5) {
    digitalWrite(redLED, HIGH);
    previousWarningState = 0;

    // Moderate buzzer pulses
    tone(buzzerPin, 2500);
    delay(50);
    noTone(buzzerPin);
    delay(80);
  }

  // Medium distance (5-12 cm)
  else if (distance <= 12) {
    digitalWrite(yellowLED, HIGH);
    previousWarningState = 0;

    // Medium buzzer frequency + moderate delays = slow warning pulses
    tone(buzzerPin, 1000);
    delay(200);
    noTone(buzzerPin);
    delay(500);
  }

  // Object is far away (above 12 cm)
  else {
    digitalWrite(greenLED, HIGH);
    previousWarningState = 0;
    noTone(buzzerPin);
    delay(500);
  }

  // Display distance every 500 milliseconds
  if (millis() - previousSerialTime >= 500) {
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");
    Serial.println("------------------------");
    previousSerialTime = millis();
  }
}

float readSensorData() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  unsigned long duration = pulseIn(echoPin, HIGH, 30000);
  if (duration == 0) {
    return -1;
  }
  float distance = duration / 58.0;
  return distance;
}
