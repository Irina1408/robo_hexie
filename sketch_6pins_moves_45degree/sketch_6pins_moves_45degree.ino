#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>
#include <Servo.h> //используем библиотеку для работы с сервоприводом

// right leg
Servo rightLeg1; //объявляем переменную servo типа Servo
Servo rightLeg2; //объявляем переменную servo типа Servo
Servo rightLeg3; //объявляем переменную servo типа Servo

// left top
//Servo leftLeg1; //объявляем переменную servo типа Servo
//Servo leftLeg2; //объявляем переменную servo типа Servo
//Servo leftLeg3; //объявляем переменную servo типа Servo

// right root vertical

// left root vertical

// called this way, it uses the default address 0x40
//Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();
// you can also call it with a different address you want
Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm1 = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm2 = Adafruit_PWMServoDriver(0x41);
//Adafruit_PWMServoDriver pwm3 = Adafruit_PWMServoDriver(0x41);
//Adafruit_PWMServoDriver pwm4 = Adafruit_PWMServoDriver(0x41);
//Adafruit_PWMServoDriver pwm5 = Adafruit_PWMServoDriver(0x41);
// you can also call it with a different address and I2C interface
//Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(&Wire, 0x40);

// Depending on your servo make, the pulse width min and max may vary, you 
// want these to be as small/large as possible without hitting the hard stop
// for max range. You'll have to tweak them as necessary to match the servos you
// have!
#define SERVOMIN  600   // this is the 'minimum' pulse length count (out of 4096)
#define SERVOMAX  2400   // this is the 'maximum' pulse length count (out of 4096)

// our servo # counter (pins)
uint8_t rightLegPin1 = 0;
uint8_t rightLegPin2 = 1;
uint8_t rightLegPin3 = 2;
//uint8_t leftLegPin1 = 4;
//uint8_t leftLegPin2 = 5;
//uint8_t leftLegPin3 = 6;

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

  pwm.setPWM(rightLegPin1, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm1.setPWM(rightLegPin2, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  pwm2.setPWM(rightLegPin3, 0, map(0, 0, 180, SERVOMIN, SERVOMAX));

  delay(100);
}

void loop() {
  //if (!repeat) return;
  
  s.attach(n); 
  s.write(degree); 
  SetDegree(rightLeg1, rightLegPin1, 45);
  SetDegree(rightLeg2, rightLegPin2, 45);
  SetDegree(rightLeg3, rightLegPin3, 45);

  delay(1000); 
  rightLeg1.detach(); 
  rightLeg2.detach(); 
  rightLeg3.detach(); 
  
  SetDegree(rightLeg1, rightLegPin1, 90);
  SetDegree(rightLeg2, rightLegPin2, 90);
  SetDegree(rightLeg3, rightLegPin3, 90);

  delay(1000); 
  rightLeg1.detach(); 
  rightLeg2.detach(); 
  rightLeg3.detach(); 

  delay(1000);

  //repeat = false;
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