int buzzer = 8;  // IO pin for buzzer
int dial = A0;   // IO pin for potentiometer

void setup()
{
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);  // baud rate = 9600
}

void loop()
{
  // Read potentiometer value (0-1023)
  int pomtrValue = analogRead(dial);

  // Map potentiometer value to frequency range (60-10000 Hz)
  int frequency = map(pomtrValue, 0, 1023, 60, 10000);

  // Standard period of T = 1 / f produces a low pitch
  // Half-period = microseconds per second / (2 x frequency)
  int halfPeriod = 1000000 / (2 * frequency);

  // Print frequency to Serial Monitor
  Serial.print("Frequency is ");
  Serial.print(frequency);
  Serial.println(" Hz.");

  // Generate the tone
  digitalWrite(buzzer, HIGH);
  delayMicroseconds(halfPeriod);

  digitalWrite(buzzer, LOW);
  delayMicroseconds(halfPeriod);
}
