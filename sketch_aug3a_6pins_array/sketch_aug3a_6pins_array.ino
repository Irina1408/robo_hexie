#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>
#include <Servo.h> // library to work with servos

// called this way, it uses the default address 0x40
//Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver();
// you can also call it with a different address you want
//Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(0x41);
Adafruit_PWMServoDriver pwm[] = 
{ 
  Adafruit_PWMServoDriver(0x41), 
  Adafruit_PWMServoDriver(0x41), 
  Adafruit_PWMServoDriver(0x41),
  Adafruit_PWMServoDriver(0x41),
  Adafruit_PWMServoDriver(0x41),
  Adafruit_PWMServoDriver(0x41)
};
// you can also call it with a different address and I2C interface
//Adafruit_PWMServoDriver pwm = Adafruit_PWMServoDriver(&Wire, 0x40);

// Depending on your servo make, the pulse width min and max may vary, you 
// want these to be as small/large as possible without hitting the hard stop
// for max range. You'll have to tweak them as necessary to match the servos you
// have!
#define SERVOMIN  600   // this is the 'minimum' pulse length count (out of 4096)
#define SERVOMAX  2400   // this is the 'maximum' pulse length count (out of 4096)

// servos and pins
Servo servos[6];
uint8_t pins[] = { 6, 7, 8, 9, 10, 11 };

bool repeat = true;

void setup() {
  //Serial.begin(9600);
  //Serial.println("6 & 7 channel Servo test!");

  for (int i = 0; i < 6; i++)
  {
    pwm[i].begin();
    pwm[i].setPWMFreq(50);  // mg995 servos run at ~50 Hz updates
    pwm[i].setPWM(pins[i], 0, map(0, 0, 180, SERVOMIN, SERVOMAX));
  }

  delay(1000);
}

void loop() {
  if (!repeat) return;

  for (int i = 0; i < 3; i++) SetDegree(servos[i], pins[i], 0);
  delay(2000); 
  for (int i = 0; i < 3; i++) servos[i].detach();


  for (int i = 3; i < 6; i++) SetDegree(servos[i], pins[i], 180);
  delay(2000); 
  for (int i = 3; i < 6; i++) servos[i].detach();
  

  for (int i = 0; i < 3; i++) SetDegree(servos[i], pins[i], 180);
  delay(2000); 
  for (int i = 0; i < 3; i++) servos[i].detach();


  for (int i = 3; i < 6; i++) SetDegree(servos[i], pins[i], 0);
  delay(2000);
  for (int i = 3; i < 6; i++) servos[i].detach();


  delay(1000);

  
  for (int i = 0; i < 3; i++) SetDegree(servos[i], pins[i], 0);
  delay(2000); 
  for (int i = 0; i < 3; i++) servos[i].detach();

  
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