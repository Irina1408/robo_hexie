#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>
#include <Servo.h> 

// right leg
Servo rightLeg1;
Servo rightLeg2; 
Servo rightLeg3;

// left top
Servo leftLeg1; 
Servo leftLeg2; 
Servo leftLeg3; 

// right root vertical
Servo rightRootV1; 
Servo rightRootV2; 
Servo rightRootV3; 

// left root vertical
Servo leftRootV1; 
Servo leftRootV2; 
Servo leftRootV3;

// called this way, it uses the default address 0x40
//Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();
// you can also call it with a different address you want
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm1 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm2 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm3 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm4 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm5 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm6 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm7 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm8 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm9 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm10 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm11 = Adafruit_PWMServoDriver(0x41);
// you can also call it with a different address and I2C interface
//Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(&Wire, 0x40);

// Depending on your servo make, the pulse width min and max may vary, you 
// want these to be as small/large as possible without hitting the hard stop
// for max range. You'll have to tweak them as necessary to match the servos you
// have!
#define SERVOMIN  600   // this is the 'minimum' pulse length count (out of 4096)
#define SERVOMAX  2400   // this is the 'maximum' pulse length count (out of 4096)

// our servo # counter (pins)
uint8_t rightLegPin1 = 2;
uint8_t rightLegPin2 = 0;
uint8_t rightLegPin3 = 1;

uint8_t leftLegPin1 = 3;
uint8_t leftLegPin2 = 4;
uint8_t leftLegPin3 = 5;

uint8_t rightRootVPin1 = 6;
uint8_t rightRootVPin2 = 7;
uint8_t rightRootVPin3 = 8;

uint8_t leftRootVPin1 = 9;
uint8_t leftRootVPin2 = 10;
uint8_t leftRootVPin3 = 11;

bool repeat = true;

void setup() {
  //Serial.begin(9600);
  //Serial.println("6 & 7 channel Servo test!");

  pwm.begin();
  pwm.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm1.begin();
  pwm1.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm2.begin();
  pwm2.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm3.begin();
  pwm3.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm4.begin();
  pwm4.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm5.begin();
  pwm5.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates

  pwm6.begin();
  pwm6.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm7.begin();
  pwm7.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm8.begin();
  pwm8.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm9.begin();
  pwm9.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm10.begin();
  pwm10.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
  pwm11.begin();
  pwm11.setPWMFreq(50);  // mg995 servos run at ~50 Hz updates

  pwm.setPWM(rightLegPin1, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm1.setPWM(rightLegPin2, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm2.setPWM(rightLegPin3, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm3.setPWM(leftLegPin1, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm4.setPWM(leftLegPin2, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm5.setPWM(leftLegPin3, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));

  pwm6.setPWM(rightRootVPin1, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm7.setPWM(rightRootVPin2, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm8.setPWM(rightRootVPin3, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm9.setPWM(leftRootVPin1, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm10.setPWM(leftRootVPin2, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm11.setPWM(leftRootVPin3, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));

  delay(100);
}

void loop() {
  if (!repeat) return;
  
  // set initial position
  SetDegree(rightRootV1, rightRootVPin1, 180);
  SetDegree(rightRootV2, rightRootVPin2, 180);
  SetDegree(rightRootV3, rightRootVPin3, 175);

  delay(1000); 
  rightRootV1.detach(); 
  rightRootV2.detach(); 
  rightRootV3.detach(); 

  SetDegree(leftRootV1, leftRootVPin1, 0);
  SetDegree(leftRootV2, leftRootVPin2, 5);
  SetDegree(leftRootV3, leftRootVPin3, 5);

  delay(1000);
  leftRootV1.detach(); 
  leftRootV2.detach(); 
  leftRootV3.detach(); 
  
  SetDegree(rightLeg1, rightLegPin1, 180);
  SetDegree(rightLeg2, rightLegPin2, 180);
  SetDegree(rightLeg3, rightLegPin3, 180);

  delay(1000); 
  rightLeg1.detach(); 
  rightLeg2.detach();
  rightLeg3.detach();

  SetDegree(leftLeg1, leftLegPin1, 0);
  SetDegree(leftLeg2, leftLegPin2, 0);
  SetDegree(leftLeg3, leftLegPin3, 0);

  delay(1000); 
  leftLeg1.detach();
  leftLeg2.detach();
  leftLeg3.detach();
  
////////////////////////////////////////////////////////////////////////

// set standing position
// move legs 30 degrees
  SetDegree(rightLeg1, rightLegPin1, 150);
  SetDegree(rightLeg2, rightLegPin2, 150);
  SetDegree(rightLeg3, rightLegPin3, 150);

  delay(500); 
  rightLeg1.detach(); 
  rightLeg2.detach(); 
  rightLeg3.detach(); 

  SetDegree(leftLeg1, leftLegPin1, 30);
  SetDegree(leftLeg2, leftLegPin2, 30);
  SetDegree(leftLeg3, leftLegPin3, 30);

  delay(500);
  leftLeg1.detach(); 
  leftLeg2.detach(); 
  leftLeg3.detach(); 

// move root 20 degrees
  SetDegree(rightRootV1, rightRootVPin1, 160);
  SetDegree(rightRootV2, rightRootVPin2, 160);
  SetDegree(rightRootV3, rightRootVPin3, 155);

  delay(500); 
  rightRootV1.detach(); 
  rightRootV2.detach();
  rightRootV3.detach();

  SetDegree(leftRootV1, leftRootVPin1, 20);
  SetDegree(leftRootV2, leftRootVPin2, 25);
  SetDegree(leftRootV3, leftRootVPin3, 25);

  delay(500); 
  leftRootV1.detach();
  leftRootV2.detach();
  leftRootV3.detach();

// 20 degrees more
  SetDegree(rightRootV1, rightRootVPin1, 140);
  SetDegree(rightRootV2, rightRootVPin2, 140);
  SetDegree(rightRootV3, rightRootVPin3, 135);

  delay(500); 
  rightRootV1.detach(); 
  rightRootV2.detach();
  rightRootV3.detach();

  SetDegree(leftRootV1, leftRootVPin1, 40);
  SetDegree(leftRootV2, leftRootVPin2, 45);
  SetDegree(leftRootV3, leftRootVPin3, 45);

  delay(500); 
  leftRootV1.detach();
  leftRootV2.detach();
  leftRootV3.detach();

// 20 degrees more
  SetDegree(rightRootV1, rightRootVPin1, 120);
  SetDegree(rightRootV2, rightRootVPin2, 120);
  SetDegree(rightRootV3, rightRootVPin3, 115);

  delay(500); 
  rightRootV1.detach(); 
  rightRootV2.detach();
  rightRootV3.detach();

  SetDegree(leftRootV1, leftRootVPin1, 60);
  SetDegree(leftRootV2, leftRootVPin2, 65);
  SetDegree(leftRootV3, leftRootVPin3, 65);

  delay(500); 
  leftRootV1.detach();
  leftRootV2.detach();
  leftRootV3.detach();

  delay(1000); 

  repeat = false;
}

void SetDegree(Servo s, uint8_t n, uint8_t degree)
{
  s.attach(n); 
  s.write(degree);  
}

// you can use this function if you'd like to set the pulse length in seconds
// e.g. setServoPulse(0, 0.001) is a ~1 millisecond pulse width. its not precise!
/*void setServoPulse(uint8_t n, double pulse) {
  double pulselength;
  
  pulselength = 1000000;   // 1,000,000 us per second
  pulselength /= 60;   // 60 Hz
  Serial.print(pulselength); Serial.println(" us per period"); 
  pulselength /= 4096;  // 12 bits of resolution
  Serial.print(pulselength); Serial.println(" us per bit"); 
  pulse *= 1000000;  // convert to us
  pulse /= pulselength;
  Serial.println(pulse);
  pwm.setPWM(n, 0, pulse);
}*/



/*int ServoMap[18] = { 0, 3, 6, 17, 14, 9, 1, 4, 7, 18, 15, 10, 2, 5, 8, 19, 16, 11 };
int RootHorizontalMotors[6] = { 0, 1, 2, 3, 4, 5 };
int RootVerticalMotors[6] = { 6, 7, 8, 9, 10, 11 };
int LegVerticalMotors[6] = { 12, 13, 14, 15, 16, 17 };*/