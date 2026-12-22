#include <Wire.h>
#include <MPU6050.h>
#include <math.h>

MPU6050 mpu;

// LED pins of PWM power rail: left to right
const int ledPins[7] = {2, 3, 4, 5, 6, 7, 8};

// Acceleration settings
const float maxAccel = 10.0;
const float interval = maxAccel / 3.0;
const float zeroThreshold = 0.5;

void setup()
{
  Serial.begin(115200);

  // Set LED pins as outputs
  for (int i = 0; i < 7; i++)
  {
    pinMode(ledPins[i], OUTPUT);
    digitalWrite(ledPins[i], LOW);
  }

  Serial.println("Initialize MPU6050");

  // Initialize MPU6050
  while (!mpu.begin(MPU6050_SCALE_2000DPS,
                    MPU6050_RANGE_2G))
  {
    Serial.println("Could not find MPU6050!");
    delay(500);
  }

  Serial.println("MPU6050 initialized!");
  Serial.println();
}

void loop()
{
  // Read normalized acceleration from all three axes
  Vector accel = mpu.readNormalizeAccel();

  float xAccel = accel.XAxis;
  float yAccel = accel.YAxis;
  float zAccel = accel.ZAxis;

  // Calculate Pitch angle
  float pitch = atan2(
    -xAccel,
    sqrt(xAccel * xAccel + zAccel * zAccel)
  ) * RAD_TO_DEG;

  // Calculate Roll angle
  float roll = atan2(yAccel, zAccel) * RAD_TO_DEG;

  // Turn off all LEDs before updating
  for (int i = 0; i < 7; i++)
  {
    digitalWrite(ledPins[i], LOW);
  }

  // Center LED when acceleration is approximately zero
  if (abs(xAccel) < zeroThreshold)
  {
    digitalWrite(ledPins[3], HIGH);

    Serial.println("CENTER LED activated");
  }

  // Negative acceleration activates left LEDs
  else if (xAccel < 0)
  {
    float magnitude = -xAccel;

    int count = ceil(magnitude / interval);
    count = constrain(count, 1, 3);

    for (int i = 0; i < count; i++)
    {
      digitalWrite(ledPins[2 - i], HIGH);
    }

    Serial.print("LEFT LEDs activated: ");
    Serial.println(count);
  }

  // Positive acceleration activates right LEDs
  else
  {
    int count = ceil(xAccel / interval);
    count = constrain(count, 1, 3);

    for (int i = 0; i < count; i++)
    {
      digitalWrite(ledPins[4 + i], HIGH);
    }

    Serial.print("RIGHT LEDs activated: ");
    Serial.println(count);
  }

  // DISPLAY SENSOR DATA
  Serial.print("X Acceleration: ");
  Serial.print(xAccel);
  Serial.println(" m/s^2");

  Serial.print("Y Acceleration: ");
  Serial.print(yAccel);
  Serial.println(" m/s^2");

  Serial.print("Z Acceleration: ");
  Serial.print(zAccel);
  Serial.println(" m/s^2");

  // Display Pitch
  Serial.print("Pitch Angle: ");
  Serial.print(pitch);
  Serial.println(" degrees");

  // Display Roll
  Serial.print("Roll Angle: ");
  Serial.print(roll);
  Serial.println(" degrees");

  Serial.println("----------------------------");

  delay(1000); // Update every 1 second
}
