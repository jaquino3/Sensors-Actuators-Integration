# CPE 4010: Sensors, Actuators, and Integration

## Course Overview
This repository contains lab exercises completed for **CPE 4010: Sensors, Actuators, and Integration**. The labs focus on developing practical skills in embedded systems, Arduino programming, sensor interfacing, actuator control, and signal processing.

Using an Arduino Mega 2560 and various electronic components, these exercises explore how sensors collect information from the physical environment and how actuators respond to that information through programmed control systems.

## Labs

### Lab 1: Arduino IDE Setup and Button-Controlled LED
Introduces the Arduino development environment and basic microcontroller programming. This lab focuses on configuring the Arduino IDE, uploading programs, and using digital inputs and outputs to control LEDs with pushbuttons. It establishes the foundation for working with Arduino hardware and GPIO.

### Lab 2: Signal Transduction – Potentiometer to Buzzer Output
Explores signal transduction by using a potentiometer as an analog input to control a passive buzzer. Arduino reads the potentiometer's changing voltage and converts it into different audible frequencies. This lab demonstrates how physical inputs can be translated into actuator responses.

### Lab 3: Analog-to-Digital Conversion
Introduces the fundamentals of analog-to-digital conversion using MATLAB. This lab explores signal sampling, quantization, sampling frequency, and bit resolution. Through signal visualization, it demonstrates the Nyquist sampling theorem, aliasing, and how quantization affects digital signal accuracy.

### Lab 4: Digital Temperature Monitoring
Focuses on interfacing a DHT11 temperature and humidity sensor with an Arduino Mega 2560. Sensor measurements are collected and displayed through the Serial Monitor. The lab also explores temperature unit conversions between Celsius, Fahrenheit, and Kelvin, along with sensor response time and time constants.

### Lab 5: RGB LED Control and Light Detection with Photoresistor
Combines light actuation and sensing using an RGB LED and a photoresistor (LDR). The RGB LED is controlled through PWM signals and serial user input to produce different colors. The photoresistor is used to detect changes in ambient light and investigate its sensitivity to different LED colors.

### Lab 6: LCD Display and Water Level Detection
Introduces I2C communication through an LCD1602 display module. The lab focuses on displaying text, counters, and real-time sensor measurements. A water level sensor is integrated to demonstrate how analog sensor readings can be interpreted and displayed using threshold-based control logic.

### Lab 7: Micro Servo Motor Angle Control
Explores servo motor actuation using an Arduino and an SG90 micro servo. A potentiometer provides analog input that is mapped to servo angles between 0° and 180°. The lab also incorporates an LED status indicator to identify when the servo reaches its midpoint position.

### Lab 8: Motion Sensing with MPU6050 Accelerometer and Gyroscope
Introduces motion sensing using the MPU6050 inertial measurement unit (IMU). The Arduino reads acceleration and gyroscope data over I2C to analyze movement and orientation. The lab also explores pitch and roll calculations and uses a seven-LED indicator to visualize acceleration along an axis.

### Lab 9: Ultrasonic Sensor-Based Distance Measurement and Feedback Control
Explores distance measurement using the HC-SR04 ultrasonic sensor. The Arduino calculates the distance to nearby objects using ultrasonic time-of-flight measurements. Distance readings are used to control green, yellow, and red LED indicators, as well as a buzzer with variable frequency to provide proximity-based feedback.

## Technologies and Components

### Software and Development Tools
- Arduino IDE
- MATLAB
- C/C++ (Arduino programming)

### Microcontrollers and Hardware
- Arduino Mega 2560
- Breadboards and jumper wires
- LEDs and RGB LEDs
- Pushbuttons and potentiometers
- Passive buzzers
- DHT11 temperature and humidity sensor
- Photoresistor (LDR)
- I2C LCD1602 display
- SG90 micro servo motor
- MPU6050 accelerometer and gyroscope
- HC-SR04 ultrasonic sensor

## Skills Developed
- Arduino programming and GPIO configuration
- Analog and digital signal processing
- Sensor interfacing and data acquisition
- PWM-based actuator control
- I2C communication protocols
- Analog-to-digital conversion and quantization
- Serial communication and real-time monitoring
- Conditional logic and embedded control systems
- Sensor-to-actuator integration
- Data visualization using MATLAB

## Repository Purpose
This repository serves as a collection of hands-on laboratory exercises demonstrating fundamental concepts in sensors, actuators, and embedded systems. Each lab builds on previous concepts to develop a better understanding of how hardware and software work together to create interactive electronic systems.
