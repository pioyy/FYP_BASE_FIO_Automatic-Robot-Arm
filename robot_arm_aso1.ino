#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;

// Servo signal pins
const int servoPin1 = 11;
const int servoPin2 = 10;
const int servoPin3 = 9;
const int servoPin4 = 8;

// Potentiometer pins
const int pot1 = A0;
const int pot2 = A1;
const int pot3 = A2;
const int pot4 = A3;

void setup() {
  servo1.attach(servoPin1);
  servo2.attach(servoPin2);
  servo3.attach(servoPin3);
  servo4.attach(servoPin4);
}

void loop() {
  // Read potentiometers
  int potValue1 = analogRead(pot1);
  int potValue2 = analogRead(pot2);
  int potValue3 = analogRead(pot3);
  int potValue4 = analogRead(pot4);

  // Convert 0-1023 to 0-180 degrees
  int angle1 = map(potValue1, 0, 1023, 0, 180);
  int angle2 = map(potValue2, 0, 1023, 0, 180);
  int angle3 = map(potValue3, 0, 1023, 0, 180);
  int angle4 = map(potValue4, 0, 1023, 0, 180);

  // Move servos
  servo1.write(angle1);
  servo2.write(angle2);
  servo3.write(angle3);
  servo4.write(angle4);

  // Servo 4 follows Servo 3

  delay(10);
}