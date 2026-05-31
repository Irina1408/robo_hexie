#include <Servo.h>

Servo myServo;
const int servoPin = 9; // Connect yellow/orange wire to pin 9

void setup() {
  Serial.begin(9600);
  // MG995 typical pulse widths are 544 to 2400 microseconds
  myServo.attach(servoPin, 544, 2400); 
  Serial.println("Enter an angle between 0 and 180:");
}

void loop() {
  if (Serial.available() > 0) {
    int angle = Serial.parseInt();
    
    // Constrain to valid range
    angle = constrain(angle, 0, 180);
    myServo.write(angle);
    
    Serial.print("Moved to: ");
    Serial.print(angle);
    Serial.println(" degrees");
  }
}
