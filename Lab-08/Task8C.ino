#include <Wire.h>
#include <MPU6050.h>

MPU6050 mpu;


// LED pins of PWM power rail: left to right
const int ledPins[7] = {2, 3, 4, 5, 6, 7, 8};

// Set the LED display range to +/-10 m/s^2
const float maxAccel = 10.0;

// Divide the range into three equal intervals
const float interval = maxAccel / 3.0;

// Ignore small fluctuations around zero
const float zeroThreshold = 0.5;

void setup()
{
  Serial.begin(115200);

  // Set all LED pins as outputs and turn them off
  for (int i = 0; i < 7; i++)
  {
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }

  Serial.println("Initialize MPU6050");

  // Initialise sensor with gyroscope and accelerometer settings
  while (!mpu.begin(MPU6050_SCALE_2000DPS,
                    MPU6050_RANGE_2G))
  {
    Serial.println("Could not find MPU6050!");
    delay(500);
  }

  Serial.println("MPU6050 initialized!");
  Serial.println(); // Print blank line
}

void loop()
{
  // Read normalised acceleration and extract the X-axis value
  Vector accel = mpu.readNormalizeAccel();
  float xAccel = accel.XAxis;

  // Turn off all LEDs before updating the display
  for (int i = 0; i < 7; i++)
  {
    digitalWrite(ledPins[i], LOW);
  }

  // Light the center LED when acceleration is approximately zero
  if (abs(xAccel) < zeroThreshold)
  {
    digitalWrite(ledPins[3], HIGH);

    Serial.println("CENTER LED activated");
  }

  // Negative acceleration activates LEDs on the left
  else if (xAccel < 0)
  {
    float magnitude = -xAccel;

    // Calculate the number of LEDs required (maximum 3)
    int count = ceil(magnitude / interval);
    count = constrain(count, 1, 3);

    // Light LEDs starting from the center and moving left
    for (int i = 0; i < count; i++)
    {
      digitalWrite(ledPins[2 - i], HIGH);
    }

    Serial.print("LEFT LEDs activated: ");
    Serial.println(count);
  }

  // Positive acceleration activates LEDs on the right
  else
  {
    int count = ceil(xAccel / interval);
    count = constrain(count, 1, 3);

    // Light LEDs starting from the center and moving right
    for (int i = 0; i < count; i++)
    {
      digitalWrite(ledPins[4 + i], HIGH);
    }

    Serial.print("RIGHT LEDs activated: ");
    Serial.println(count);
  }

  // Display the current X-axis acceleration
  Serial.print("X Acceleration: ");
  Serial.print(xAccel);
  Serial.println(" m/s^2");

  Serial.println(); // Print blank line
  delay(1000);      // Wait 1 second before the next reading
}
