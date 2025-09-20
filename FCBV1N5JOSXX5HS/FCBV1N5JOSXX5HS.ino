 /* Bluetooth based Hexapod
/* Version 1.0
 * Last Updated: 22-11-18
 * Remove TX line from Bluetooth module in order that code can be downloaded
 */

 // pitches
#define NOTE_B0  31
#define NOTE_C1  33
#define NOTE_CS1 35
#define NOTE_D1  37
#define NOTE_DS1 39
#define NOTE_E1  41
#define NOTE_F1  44
#define NOTE_FS1 46
#define NOTE_G1  49
#define NOTE_GS1 52
#define NOTE_A1  55
#define NOTE_AS1 58
#define NOTE_B1  62
#define NOTE_C2  65
#define NOTE_CS2 69
#define NOTE_D2  73
#define NOTE_DS2 78
#define NOTE_E2  82
#define NOTE_F2  87
#define NOTE_FS2 93
#define NOTE_G2  98
#define NOTE_GS2 104
#define NOTE_A2  110
#define NOTE_AS2 117
#define NOTE_B2  123
#define NOTE_C3  131
#define NOTE_CS3 139
#define NOTE_D3  147
#define NOTE_DS3 156
#define NOTE_E3  165
#define NOTE_F3  175
#define NOTE_FS3 185
#define NOTE_G3  196
#define NOTE_GS3 208
#define NOTE_A3  220
#define NOTE_AS3 233
#define NOTE_B3  247
#define NOTE_C4  262
#define NOTE_CS4 277
#define NOTE_D4  294
#define NOTE_DS4 311
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_FS4 370
#define NOTE_G4  392
#define NOTE_GS4 415
#define NOTE_A4  440
#define NOTE_AS4 466
#define NOTE_B4  494
#define NOTE_C5  523
#define NOTE_CS5 554
#define NOTE_D5  587
#define NOTE_DS5 622
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_FS5 740
#define NOTE_G5  784
#define NOTE_GS5 831
#define NOTE_A5  880
#define NOTE_AS5 932
#define NOTE_B5  988
#define NOTE_C6  1047
#define NOTE_CS6 1109
#define NOTE_D6  1175
#define NOTE_DS6 1245
#define NOTE_E6  1319
#define NOTE_F6  1397
#define NOTE_FS6 1480
#define NOTE_G6  1568
#define NOTE_GS6 1661
#define NOTE_A6  1760
#define NOTE_AS6 1865
#define NOTE_B6  1976
#define NOTE_C7  2093
#define NOTE_CS7 2217
#define NOTE_D7  2349
#define NOTE_DS7 2489
#define NOTE_E7  2637
#define NOTE_F7  2794
#define NOTE_FS7 2960
#define NOTE_G7  3136
#define NOTE_GS7 3322
#define NOTE_A7  3520
#define NOTE_AS7 3729
#define NOTE_B7  3951
#define NOTE_C8  4186
#define NOTE_CS8 4435
#define NOTE_D8  4699
#define NOTE_DS8 4978
 
#define NO_SOUND 0 // make the rests in music

//array of notes
int melody[] = {NOTE_E4,NOTE_F4,NOTE_F4,NOTE_F4,NOTE_F4,NOTE_E4,NOTE_E4,NOTE_E4,
NOTE_E4,NOTE_G4,NOTE_G4,NOTE_G4,NOTE_G4,NOTE_E4,NOTE_E4,NOTE_E4,
NOTE_E4,NOTE_F4,NOTE_F4,NOTE_F4,NOTE_F4,NOTE_E4,NOTE_E4,NOTE_E4,
NOTE_E4,NOTE_G4,NOTE_G4,NOTE_G4,NOTE_G4,NOTE_E4,NOTE_E4,NOTE_E4,
NOTE_DS5,NOTE_D5,NOTE_B4,NOTE_A4,NOTE_B4,
NOTE_E4,NOTE_G4,NOTE_DS5,NOTE_D5,NOTE_G4,NOTE_B4,
NOTE_B4,NOTE_FS5,NOTE_F5,NOTE_B4,NOTE_D5,NOTE_AS5,
NOTE_A5,NOTE_F5,NOTE_A5,NOTE_DS6,NOTE_D6,NO_SOUND
};


// note duration: 1 = whole note, 2 = half note, 4 = quarter note, 8 = eighth note, etc.
int noteDurations[] = {
8,16,16,8,4,8,8,8,
8,16,16,8,4,8,8,8,
8,16,16,8,4,8,8,8,
8,16,16,8,4,8,8,8,
8,2,8,8,1,
8,4,8,4,8,8,
8,8,4,8,4,8,
4,8,4,8,3
};

int pace = 1450; //1450; // change pace of music("speedy")
int Note;
int duration;

// Servo Driver
#include <Servo.h>

 //Ultrasonic sensor function library.
#include <NewPing.h>   
    
// Include Wire Library for I2C
#include <Wire.h>

// Include NewLiquidCrystal Library for I2C
#include <LiquidCrystal_I2C.h>

// NeoPixel 16 element light ring
#include <Adafruit_NeoPixel.h>                                
Adafruit_NeoPixel pixels = Adafruit_NeoPixel(16, 61, NEO_GRB + NEO_KHZ800);

// Setup legs, three servos per leg
Servo Leg100; // Coax   
int Leg100_old_pos = 0;        
int Leg100_new_pos = 0; 
Servo Leg110; // Femur
int Leg110_old_pos = 0;        
int Leg110_new_pos = 0; 
Servo Leg111; // Tibia
int Leg111_old_pos = 0;        
int Leg111_new_pos = 0; 

Servo Leg200; // Coax           
int Leg200_old_pos = 0;        
int Leg200_new_pos = 0; 
Servo Leg210; // Femur
int Leg210_old_pos = 0;        
int Leg210_new_pos = 0; 
Servo Leg211; // Tibia
int Leg211_old_pos = 0;        
int Leg211_new_pos = 0; 

Servo Leg500; // Coax   
int Leg500_old_pos = 0;        
int Leg500_new_pos = 0; 
Servo Leg510; // Femur
int Leg510_old_pos = 0;        
int Leg510_new_pos = 0; 
Servo Leg511; // Tibia
int Leg511_old_pos = 0;        
int Leg511_new_pos = 0; 

Servo Leg600; // Coax           
int Leg600_old_pos = 0;        
int Leg600_new_pos = 0; 
Servo Leg610; // Femur
int Leg610_old_pos = 0;        
int Leg610_new_pos = 0; 
Servo Leg611; // Tibia
int Leg611_old_pos = 0;        
int Leg611_new_pos = 0; 

Servo Leg300; // Coax   
int Leg300_old_pos = 0;        
int Leg300_new_pos = 0; 
Servo Leg310; // Femur
int Leg310_old_pos = 0;        
int Leg310_new_pos = 0; 
Servo Leg311; // Tibia
int Leg311_old_pos = 0;        
int Leg311_new_pos = 0; 

Servo Leg400; // Coax           
int Leg400_old_pos = 0;        
int Leg400_new_pos = 0; 
Servo Leg410; // Femur
int Leg410_old_pos = 0;        
int Leg410_new_pos = 0; 
Servo Leg411; // Tibia
int Leg411_old_pos = 0;        
int Leg411_new_pos = 0; 

Servo Neck1; // Neck attached to Coax           
Servo Neck2; // Neck attached to camera

String data; //Variable for storing received data
char firstCharacter;

// Movement variables
int i,j,k,n,m,p,q,r;  // leg angle variables
char ActionIndicator;
int StandardPosition = 90;
int Leg135RestPosition = 175; // Used to set initial servo positions prior to startup
int Leg246RestPosition = 5;

// Sonar variables
int distance = 0; 
int obstacle_distance = 40;

NewPing sonar(48, 49, 200); //sensor function
LiquidCrystal_I2C lcd(0x27, 16,2);
 
void setup()
{
  // This initializes the NeoPixel library.
  pixels.begin(); 
  pixels.setBrightness(64); // 0 through 255
  pixels.show();
  
  // Set display type as 16 char, 2 rows
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,0);        // set the LCD cursor first line position 0 
  lcd.print("Hexapod V1.0    ");  // print a simple message on the LCD
  lcd.setCursor(0,1);        // set the LCD cursor second line position 0 
  lcd.print("Please Wait.....");  // print a simple message on the LCD 
  
// attach servo motors
// Set all leg elements to initial positions
  Leg100.write(StandardPosition);
  Leg100.attach(15); // right hand side Leg 1
  delay(10);
  Leg110.write(Leg135RestPosition);
  Leg110.attach(16);
  delay(10);  
  Leg111.write(Leg135RestPosition);
  Leg111.attach(17);
  delay(100);  
  
  Leg200.write(StandardPosition);
  Leg200.attach(38); // left hand side Leg 2
  delay(10);  
  Leg210.write(Leg246RestPosition);
  Leg210.attach(39);
  delay(10);  
  Leg211.write(Leg246RestPosition);
  Leg211.attach(40);
  delay(100);
  
  Leg300.write(StandardPosition);
  Leg300.attach(6); // right hand side Leg 3
  delay(10);  
  Leg310.write(Leg135RestPosition);
  Leg310.attach(5);
  delay(10);  
  Leg311.write(Leg135RestPosition);
  Leg311.attach(7);
  delay(100);
  
  Leg400.write(StandardPosition);
  Leg400.attach(35); // left hand side Leg 4
  delay(10);  
  Leg410.write(Leg246RestPosition);
  Leg410.attach(36);
  delay(10);  
  Leg411.write(Leg246RestPosition);
  Leg411.attach(37);
  delay(100);

  Leg500.write(StandardPosition);
  Leg500.attach(10); // right hand side Leg 5
  delay(10);  
  Leg510.write(Leg135RestPosition);
  Leg510.attach(9);
  delay(10);  
  Leg511.write(Leg135RestPosition);
  Leg511.attach(8);
  delay(100);
  
  Leg600.write(StandardPosition);
  Leg600.attach(51); // left hand side Leg 6
  delay(10);  
  Leg610.write(Leg246RestPosition);
  Leg610.attach(52);
  delay(10);  
  Leg611.write(Leg246RestPosition);
  Leg611.attach(53);
  delay(100);   

// Neck servos for head
  Neck1.write(StandardPosition);
  Neck1.attach(30); // 180 degrees horizontal movement
  delay(100);
  Neck2.write(StandardPosition);
  Neck2.attach(31); // 60 degrees vertical movement
  delay(100);

  // Ensure that hexapod is in resting position.

  basic_movement('D'); 
  Serial.begin(9600); // Serial enabled to allow Bluetooth communications
  sound('B');
  lcd.clear();
       
}

void processInput()
{ 
      firstCharacter = data.charAt(1); 
      switch (firstCharacter)
      {
        case 'A':
              // Stop all movment
                sendAck("Stopped");
                basic_movement('S');
                break;
        case 'B':        
            // Forward
                sendAck("Forward");
                basic_movement('S');
                delay(100);
                basic_movement('I');
                delay(100);
                forward_movement(); 
                delay(100);
                basic_movement('S');
                delay(100);                
                break;
        case 'C': 
            // Reverse 
                sendAck("Reverse");
                basic_movement('S');
                delay(100);
                basic_movement('I');
                delay(100);                
                reverse_movement();
                delay(100);
                basic_movement('S');
                delay(100);               
                break;
        case 'D':       
            // Right
                sendAck("Turn Right");
                for (r = 1; r <= 4; r += 1)
                {
                    basic_movement('S');
                    delay(100);
                    turn_legs('R');  
                    delay(100);
                    turn_body('R'); 
                    delay(100);                  
                }
                basic_movement('S');
                delay(100);   
                break;
        case 'E':       
            // Left  
                sendAck("Turn Left");
                for (r = 1; r <= 4; r += 1)
                {                
                    basic_movement('S');
                    delay(100);
                    turn_legs('L'); 
                    delay(100);
                    turn_body('L'); 
                    delay(100);  
                }     
                basic_movement('S');
                delay(100); 
                break;                                   
        case 'F':       
            // Crab Left
                sendAck("Crab Left");
                basic_movement('S');
                delay(100);
                basic_movement('C');
                delay(100);                
                crab_left();    // looking from the back we need to crab right    
                basic_movement('S');
                delay(100);
                break;
        case 'G':       
            // Crab Right  
                sendAck("Crab Right");
                basic_movement('S');
                delay(100);
                basic_movement('C');
                delay(100); 
                crab_right();  // looking from the back we need to crab left    
                basic_movement('S');
                delay(100);                  
                break;
        case 'H':       
            // Crouch Backward
                sendAck("Crouch Backward");
                basic_movement('S');
                delay(100);
                crouch('B');     // looking from the back we need to crouch forward
                break;
        case 'I':       
            // Crouch forward 
                sendAck("Crouch Forward");
                basic_movement('S');
                delay(100);
                crouch('F');      // looking from the back we need to crouch backward
                break;
        case 'J':       
            // Center Head
                sendAck("Head Centered");
                head_movement('C');      
                break;
        case 'K':       
            // Head Left
                sendAck("Head Left");
                head_movement('R');        
                break;
        case 'L':       
            // Head Right
                sendAck("Head Right");
                head_movement('L');  
                break;        
        case 'M':          
            // Head Up
                sendAck("Head Up");
                head_movement('U');         
                break;
        case 'N':       
            // Head Down
                sendAck("Head Down");
                head_movement('D');          
                break;
        case 'O':       
            // Resting
                sendAck("Resting");
                basic_movement('S');
                delay(100);  
                basic_movement('D');    
                break; 
        case 'P':       
            // Standing up
                sendAck("Standing Up");  
                basic_movement('U'); 
                delay(100);   
                basic_movement('S');
                delay(100);  
                break;
        case 'Q':       
            // Lights Off
                sendAck("Lights Off");  
                lights('O');      
                break;
        case 'R':       
            // Green Lights On
                sendAck("Green Lights On");  
                lights('G');      
                break;
        case 'S':       
            // Red Lights On
                sendAck("Red Lights On");  
                lights('R');      
                break;     
        case 'T':       
            // Blue Lights On
                sendAck("Blue Lights On");  
                lights('B');      
                break; 
        case 'U':       
            // White Lights On
                sendAck("White Lights On");  
                lights('W');      
                break;                                          
        case 'V':       
            // Waving
                sendAck("Waving   ");  
                basic_movement('S');
                delay(100); 
                waving(); 
                delay(100); 
                basic_movement('S');
                delay(100);    
                break;    
        case 'W':       
            // Sound Horn
                sendAck("Sound Horn   ");  
                sound('H');      
                break;    
        case 'X':       
            // Head Sweep
                sendAck("Head Sweep   ");  
                head_movement('S');      
                break;    
        case 'Y':       
            // Play Tune
                sendAck("Play Tune   ");  
                sound('S');      
                break;   
      }                      
}                    

void sendAck(String toSend)
{
  Serial.print('#'); // start character
  Serial.print(toSend);
  Serial.print('~'); //used as an end of transmission character - used in app for string length
  Serial.println();
  lcd.clear();
  lcd.setCursor(0,0);       // set the LCD cursor first line position 0 
  lcd.print("Receiving...    ");  // print a simple message on the LCD
  lcd.setCursor(0,1);             // move to position 0 on line 2
  lcd.print(toSend);
  delay(500); 
}  

void loop() 
{
  lcd.setCursor(0,0);       // set the LCD cursor first line position 0 
  lcd.print("Waiting...      ");  // print a simple message on the LCD
  delay(1000); 
  lcd.setCursor(0,1);       // set the LCD cursor first line position 0 
  lcd.print("                ");  // print a simple message on the LCD
  
  data =""; // clear buffer
   while (Serial.available()) 
   {
        delay(10);  //small delay to allow input buffer to fill   
        char c = Serial.read();  //gets one byte from serial buffer
        if (c == '~')  //end of string "~" and breaks out of capture loop to print readstring
        {
          break;
        }  
        data += c; 
  } //makes the string readString  

  if (data.length() >0) 
  {
      processInput();
      data=""; //clears variable for new input
      delay(1000);
  }    
}
// Head functions

void head_movement(char action)
{
  switch (action)
  {
    case 'L': // 90 degrees to 45 degrees
    for (i = 90; i >= 15; i -= 1)
    {
        Neck1.write(i);
        delay (10);  
    }
    break;
    case 'R': // 90 degrees to 135 degrees
    for (i = 90; i <= 165; i += 1)
    {
        Neck1.write(i);
        delay (10);  
    }
    break;    
    case 'U':  // 90 degrees to 40 degrees
    for (i = 90; i >= 40; i -= 1)
    {
        Neck2.write(i);
        delay (10);  
    }
    break;
    case 'D': // 90 degrees to 120 degrees
    for (i = 90; i <= 120; i += 1)
    {
        Neck2.write(i);
        delay (10);  
    }
    break; 
    case 'S': // sweep from 15 to 165 degrees
    for (i = 90; i <= 165; i += 1) // Right to 165 degrees
    {
        Neck1.write(i);
        delay (25);  
    }
    delay (1000);
    for (i = 165; i >= 15; i -= 1) // sweep from 165 to 15 degrees
    {
        Neck1.write(i);
        delay (25);  
    }
    delay(1000);
    for (i = 15; i <= 90; i += 1) // return to center
    {
        Neck1.write(i);
        delay (25);  
    }
    delay(100);
    case 'C': // return head to center 90 degree position
    i = Neck1.read();
    j = Neck2.read();
    if ( i == 15 and j == 90 ) // Center from Left
    {
      for ( m = i; m <= 90; m += 1)
      {
        Neck1.write(m);
        delay(10); 
      }
    }
    if ( i == 165 and j == 90 ) // Center from right
    {
      for ( m = i; m >= 90; m -= 1)
      {
        Neck1.write(m);
        delay(10); 
      }      
    }
    if ( i == 90 and j == 120 ) // Center from Down
    {
      for ( m = j; m >= 90; m -= 1)
      {
        Neck2.write(m);
        delay(10); 
      }       
    }
    if ( i == 90 and j == 40 ) // Center from Up
    {
      for ( m = j; m <= 90; m += 1)
      {
        Neck2.write(m);
        delay(10); 
      }      
    }
    break;           
  }
}

int lookAhead()
{  
  delay(50);
  distance = sonar.ping_cm();
  
  lcd.setCursor(0,1);        // set the LCD cursor first line position 0 
  lcd.print("Distance:       ");  // print a simple message on the LCD
  if (distance == 0 or distance > 199 )
  {
      lcd.setCursor(13,1);
      lcd.print("MAX");    
      distance = 999;  // Nothing ahead
  } else 
  {
      if (distance <= 99)
      {
        lcd.setCursor(14,1);
      } else 
          lcd.setCursor(13,1);
      lcd.print(distance);
  }    
}

void lights(char action)
{
  // why does the showing of the lights make the servos twitch?
  switch (action)
  {
  case 'O':
      for (int i=0; i <= 15; i++)
      {
            pixels.setPixelColor(i,0,0,0); // switch off
      }   
      pixels.show();  
    break;
  case 'G':
      for (int i=0; i <= 15; i++)
      {
            pixels.setPixelColor(i,0,100,0); // Green on
  
      }     
      pixels.show();   
    break;
  case 'R':
      for (int i=0; i <= 15; i++)
      {
            pixels.setPixelColor(i,100,0,0); // Red on
      } 
      pixels.show();  
    break;
  case 'B':
      for (int i=0; i <= 15; i++)
      {
            pixels.setPixelColor(i,0,0,100); // Blue on
      } 
      pixels.show();       
    break;
  case 'W':
      for (int i=0; i <= 15; i++)
      {
            pixels.setPixelColor(i,100,100,100); // White on
      }  
      pixels.show();  
    break;             
  }
}

// Movement functions

void turn_around()
{
          sound('B');
          delay(100);
          lcd.setCursor(0,1); 
          lcd.print("Turning Around!!");
          basic_movement('S');
          delay(100);
          head_movement('C');
          delay(100);
          for (r = 1; r <= 8; r += 1)
          {  
                turn_legs('R');
                delay(100);
                turn_body('R');
                delay(100);
          }
          basic_movement('S');
          delay(100);  
          lookAhead();
          delay(100);
          lcd.setCursor(0,1);
          lcd.print("Waiting.........");
}

void sound(char action)
{
  switch (action)
  {
    case 'B':
        // Analog Pin 56
        myTone(56,1000, 300); // tone on pin-56 with 1000 Hz for 2000 milliseconds
    break;
    case 'H':
        for (i = 0; i <= 4; i += 1)
        {         
        myTone(56,1000, 300); // tone on pin-56 with 1000 Hz for 2000 milliseconds
        delay(100);
        myTone(56,500, 300); // tone on pin-56 with 1000 Hz for 2000 milliseconds
        delay(100);
        }
    break;
    case 'S':
         //counter of Notes (54 limit the array)
      // to distinguish the notes, set a minimum time between them.
          for (Note = 0; Note <54; Note++) 
          {
              duration = pace/noteDurations[Note];//Adjust duration with the pace of music
              myTone(56,melody[Note],duration);
              delay(duration*1.2);
          }
    break;
  }  
}
void myTone(byte pin, uint16_t frequency, uint16_t duration)
{ // input parameters: Arduino pin number, frequency in Hz, duration in milliseconds
  unsigned long startTime=millis();
  unsigned long halfPeriod= 1000000L/frequency/2;
  pinMode(56,OUTPUT);
  while (millis()-startTime< duration)
  {
    digitalWrite(56,HIGH);
    delayMicroseconds(halfPeriod);
    digitalWrite(56,LOW);
    delayMicroseconds(halfPeriod);
  }
  pinMode(56,INPUT);
}

void crab_left()        
{ // Each crab walk request consists of 10 steps then stopping.
  // The head is turned in the direction of movement so allowing
  // obstacle avoidance detection in that direction.

  // move head to right
  head_movement('R');
  
  for (p = 1; p <= 4; p += 1) // Perform these actions 4 times.
  {
        // check for obstacles 
    lookAhead();
    if (distance <= obstacle_distance) // ahead blocked so stop and turn.
    {
          turn_around();
          break;
    }
    // Legs 1,5, and 4 need to move together this achieves about 80mm
    // of forward motion. While these legs are moving Legs 2,3, and 6 also need
    // to move forward 80mm however as a pushing motion rather than a pulling
    // motion.
        k = 90; // Leg1 Femur
        n = 90; // Leg1 Tibia
        r = 90; // Leg5 Femur
        j = 90; // Leg5 Tibia
        m = 90; // Leg4 Femur
        q = 90; // Leg4 Tibia
        // Move up and out 20 degrees legs 1,5, and 4
        // Move Leg 4 tibia out 40 degrees
        for (i = 0; i <= 20; i +=1 ) 
        {
             Leg110.write(k);
             Leg111.write(n);
             Leg510.write(r);         
             delay(10);    
             Leg511.write(j);
             Leg410.write(m);               
             Leg411.write(q);
             k = k + 1;
             n = n - 1;
             r = r + 1;
             j = j - 1; 
             m = m - 1;
             q = q - 2; 
             delay(10);
        }
        // Move all Femur down a further 40 degrees legs 1,5, and 4
        k = 110; // Leg1 Femur
        r = 110; // Leg5 Femur
        m = 70; // Leg4 Femur
        for (i = 0; i <= 40; i +=1 )
        {
             Leg110.write(k);               
             Leg510.write(r);              
             Leg410.write(m);
             k = k - 1;
             r = r - 1;
             m = m + 1;
             delay(10);
        }
        // Move all Tiba back a further 20 degrees legs 1,5, and 4
        // returns Tibia to 90 degrees.
        n = 70; // Leg1 Tibia 
        j = 70; // Leg5 Tibia 
        q = 50; // Leg4 Tibia  
        for (i = 0; i <= 20; i +=1 )
        {
             Leg111.write(n);              
             Leg511.write(j);           
             Leg411.write(q);
             n = n + 1;
             j = j + 1;
             q = q + 2; 
             delay(10);
        }
        k = 70; // Leg1 Femur
        r = 70; // Leg5 Femur
        m = 110; // Leg4 Femur
        // Move Femur up 20 degrees for legs 1,5 and 4
        // to 90 degree position.
        for (i = 0; i <= 20; i +=1 ) 
        {
             Leg110.write(k);              
             Leg510.write(r);             
             Leg410.write(m);
             k = k + 1;
             r = r + 1;
             m = m - 1;
             delay(10);
        } 
        
// legs 2,3, and 6
        k = 90; // Leg2 Femur
        n = 90; // Leg2 Tibia
        r = 90; // Leg6 Femur
        j = 90; // Leg6 Tibia
        m = 90; // Leg3 Femur
        q = 90; // Leg3 Tibia
         // Move up and out 20 degrees legs 2,3, and 6
         // Move Leg 3 tibia out 40 degrees
         // Move Leg 2 and 6 Tibia 40 degrees
        for (i = 0; i <= 20; i +=1 )
        {
             Leg210.write(k);             
             Leg211.write(n);             
             Leg610.write(r);
             delay(10);
             Leg611.write(j);              
             Leg310.write(m);               
             Leg311.write(q);
             k = k - 1;  
             n = n - 1; 
             r = r - 1; 
             j = j - 1; 
             m = m + 1;
             q = q - 2;  
             delay(10);
        }
        // Move all Femur down a further 40 degrees legs 2,6, and 3
        k = 70; // Leg2 Femur
        r = 70; // Leg6 Femur
        m = 110; // Leg3 Femur
        for (i = 0; i <= 40; i +=1 )
        {
             Leg210.write(k);            
             Leg610.write(r);               
             Leg310.write(m);
             k = k + 1;
             r = r + 1;
             m = m - 1;
             delay(10);
        }
        // Move all Tiba back a further 20 degrees legs 2,6, and 3
        // returns Tibia to 90 degrees.
        n = 70; // Leg2 Tibia 
        j = 70; // Leg6 Tibia 
        q = 50; // Leg3 Tibia  
        for (i = 0; i <= 20; i +=1 )
        {
             Leg211.write(n);             
             Leg611.write(j);              
             Leg311.write(q);
             n = n + 1;
             j = j + 1;
             q = q + 2;
             delay(10);
        }        
        k = 110; // Leg2 Femur
        r = 110; // Leg6 Femur
        m = 70; // Leg3 Femur
        for (i = 0; i <= 20; i +=1 ) // Move Femur up 20 degrees for legs 2,3 and 6
        // to 90 degree position.
        {
             Leg210.write(k);              
             Leg610.write(r);              
             Leg310.write(m);
             k = k - 1;
             r = r - 1;
             m = m + 1;
             delay(10);
        } 
  }
  // move head to center
  head_movement('C'); 
}
void crab_right()        
{ // Each crab walk request consists of 10 steps then stopping.
  // The head is turned in the direction of movement so allowing
  // obstacle avoidance detection in that direction.

   // move head to left
  head_movement('L');
  
  for (p = 1; p <= 4; p += 1) // Perform these actions 4 times.
  {
    // check for obstacles 
    lookAhead();
    if (distance <= obstacle_distance) // ahead blocked so stop and turn.
    {
          turn_around();
          break;
    }
    
    // Legs 1,5, and 4 need to move together this achieves about 80mm
    // of forward motion. While these legs are moving Legs 2,3, and 6 also need
    // to move forward 80mm however as a pushing motion rather than a pulling
    // motion.
        k = 90; // Leg1 Femur
        n = 90; // Leg1 Tibia
        r = 90; // Leg5 Femur
        j = 90; // Leg5 Tibia
        m = 90; // Leg4 Femur
        q = 90; // Leg4 Tibia
        // Move up and out 20 degrees legs 1,5, and 4
        // Move Leg 4 tibia out 40 degrees
        for (i = 0; i <= 20; i +=1 ) 
        {
             Leg110.write(k);             
             Leg111.write(n);         
             Leg510.write(r);          
             delay(10);
             Leg511.write(j);               
             Leg410.write(m);              
             Leg411.write(q);
             k = k + 2; 
             n = n + 2; 
             r = r + 2; 
             j = j + 2; 
             m = m - 1;
             q = q + 1;    
             delay(10);
        }
        // Move all Femur down a further 40 degrees legs 1,5, and 4
        k = 130; // Leg1 Femur //110
        r = 130; // Leg5 Femur // 110
        m = 70; // Leg4 Femur
        for (i = 0; i <= 40; i +=1 )
        {
             Leg110.write(k);             
             Leg510.write(r);              
             Leg410.write(m);
             k = k - 1; 
             r = r - 1; 
             m = m + 1;  
             delay(10);
        }
        // Move all Tiba back a further 20 degrees legs 1,5, and 4
        // returns Tibia to 90 degrees.
        n = 130; // Leg1 Tibia // 110
        j = 130; // Leg5 Tibia 110
        q = 110; // Leg4 Tibia  130
        for (i = 0; i <= 20; i +=1 )
        {
             Leg111.write(n);             
             Leg511.write(j);              
             Leg411.write(q);
             n = n - 2; 
             j = j - 2; 
             q = q - 1; 
             delay(10);
        }
        k = 90; // Leg1 Femur //70
        r = 90; // Leg5 Femur //70
        m = 110; // Leg4 Femur
        // Move Femur up 20 degrees for legs 1,5 and 4
        // to 90 degree position.
        for (i = 0; i <= 20; i +=1 ) 
        {
             Leg110.write(k);              
             Leg510.write(r);             
             Leg410.write(m);
             m = m - 1;
             delay(10);
        } 
        
// legs 2,3, and 6
        k = 90; // Leg2 Femur
        n = 90; // Leg2 Tibia
        r = 90; // Leg6 Femur
        j = 90; // Leg6 Tibia
        m = 90; // Leg3 Femur
        q = 90; // Leg3 Tibia
         // Move up and out 20 degrees legs 2,3, and 6
         // Move Leg 3 tibia out 40 degrees
         // Move Leg 2 and 6 Tibia 40 degrees
        for (i = 0; i <= 20; i +=1 )
        {
             Leg210.write(k);             
             Leg211.write(n);              
             Leg610.write(r);
             delay(10);
             Leg611.write(j);             
             Leg310.write(m);              
             Leg311.write(q);
             k = k - 1;   
             n = n + 2; 
             r = r - 1; 
             j = j + 2;  
             m = m + 1;
             q = q + 1;  
             delay(10);
        }
        // Move all Femur down a further 40 degrees legs 2,6, and 3
        k = 70; // Leg2 Femur
        r = 70; // Leg6 Femur
        m = 110; // Leg3 Femur
        for (i = 0; i <= 40; i +=1 )
        {
             Leg210.write(k);              
             Leg610.write(r);             
             Leg310.write(m);
             k = k + 1;
             r = r + 1;
             m = m - 1;
             delay(10);
        }
        // Move all Tiba back a further 20 degrees legs 2,6, and 3
        // returns Tibia to 90 degrees.
        n = 130; // Leg2 Tibia 70 
        j = 130; // Leg6 Tibia 70
        q = 110; // Leg3 Tibia  50
        for (i = 0; i <= 20; i +=1 )
        {
             Leg211.write(n);             
             Leg611.write(j);              
             Leg311.write(q);
             n = n - 2; 
             j = j - 2; 
             q = q - 1; 
             delay(10);
        }        
        k = 110; // Leg2 Femur
        r = 110; // Leg6 Femur
        m = 70; // Leg3 Femur
        for (i = 0; i <= 20; i +=1 ) // Move Femur up 20 degrees for legs 2,3 and 6
        // to 90 degree position.
        {
             Leg210.write(k);             
             Leg610.write(r);              
             Leg310.write(m);
             k = k - 1;
             r = r - 1;
             m = m + 1;
             delay(10);
        } 
  }
  // move head to center
  head_movement('C'); 
}

void forward_movement() 
{ // Each forward walk request is repeated 10 times then
  // stops. After each movement the hexapod checks for any
  // obstacles in front of it, less than 10cm, if found it
  // stops performs a left, left turn to turn around for 
  // cancelling the remaining forward movements, if any.

  // move head to center
  head_movement('C'); 
  
  for (p = 1; p <= 4; p += 1) // Perform these actions 4 times.
  {
        // check for obstacles 
    lookAhead();
    if (distance <= obstacle_distance ) // ahead blocked so stop and turn.
    {
          turn_around();
          break;
    }
    // Legs 1,6, and 3 need to move together this achieves about 80mm
    // of forward motion. Legs 1 and 6 move forward 80mm however excert a
    // sidewards movement to the left, leg 3 pushes against this leftward 
    // force so ensuring the hexapod stays on a straight course.
        k = 90; // Leg1 Femur
        n = 90; // Leg1 Tibia
        r = 90; // Leg3 Coax
        j = 90; // Leg3 Femur
        m = 90; // Leg6 Femur
        q = 90; // Leg6 Tibia
        for (i = 0; i <= 20; i +=1 ) // Move up 20 degrees
        {
             Leg111.write(n);
             Leg110.write(k);
             Leg300.write(r);
             delay(10);
             Leg310.write(j);
             Leg610.write(m);
             Leg611.write(q); 
             n = n - 2;
             r = r + 1;
             j = j + 1;
             m = m + 1;
             q = q - 1;
             k = k + 1;
             delay(10);
        }
        // Now bring Femur down 40 degrees
        for (i = 0; i <= 40; i +=1 ) // Move up 40 degrees
        {   
             Leg110.write(k); 
             k = k - 1;   
             delay(10);           
        }
        // Bring Leg3 Tibia down to 80 degrees
        j = 110; // Leg3 Femur    
        for (i = 0; i<=30; i += 1) 
        {
              Leg310.write(j);
              j = j - 1;
              delay(5);
        }
        // Actual movement, pull with Leg1, push with Leg 3 and 6.  
        n = 50; // Leg1 Tibia
        r = 110; // Leg3 Coax
        q = 70; // Leg6 Tibia
        for (i = 0; i <=40; i += 1)
        {
              Leg111.write(n);
              Leg300.write(r);
              Leg611.write(q);
              r = r - 1;
              n = n + 1;
              q = q + 1;
              delay(10);  
        }
        // Return legs 1, 3 and 6 to standard position    
        k = 70; // Leg1 Femur
        r = 70; // Leg3 Coax
        j = 80; // Leg3 Femur
        m = 110; // Leg6 Femur    
        q = 110; // Leg6 Tibia
        for (i = 0; i <= 20; i +=1 ) // Move down 20 degrees
        {
             Leg110.write(k);
             Leg300.write(r);
             Leg310.write(j);
             delay(10);
             Leg610.write(m);
             Leg611.write(q);
             k = k + 1;
             r = r + 1;
             if (i < 10) // stops Leg 3 Tibia going more than 10 degrees
             {
                  j = j + 1;      
             }
             m = m - 1; 
             q = q - 1;
             delay(10);     
        }    
     // Legs 2,5, and 4 need to move together this achieves about 80mm
    // of forward motion. Legs 2 and 5 move forward 80mm however excert a
    // sidewards movement to the left, leg 4 pushes against this leftward 
    // force so ensuring the hexapod stays on a straight course.
        k = 90; // Leg2 Femur
        n = 90; // Leg2 Tibia
        r = 90; // Leg4 Coax
        j = 90; // Leg4 Femur
        m = 90; // Leg5 Femur
        q = 90; // Leg5 Tibia
        for (i = 0; i <= 20; i +=1 ) // Move up 20 degrees
        {
             Leg211.write(n);
             Leg210.write(k);
             Leg400.write(r);
             delay(10);
             Leg410.write(j);
             Leg510.write(m);
             Leg511.write(q); 
             n = n + 2;
             r = r - 1;
             j = j - 1;
             m = m - 1;              
             q = q + 1;
             k = k - 1;
             delay(10);
        }
        // Now bring Femur down 40 degrees
        for (i = 0; i <= 40; i +=1 ) // Move up 40 degrees
        {   
             Leg210.write(k); 
             k = k + 1;   
             delay(10);           
        }
        // Bring Leg4 Tibia down to 80 degrees
        j = 70; // Leg4 Femur    
        for (i = 0; i<=30; i += 1) 
        {
              Leg410.write(j);
              j = j + 1;
              delay(5);
        }
        // Actual movement, pull with Leg2, push with Leg 4 and 5.  
        n = 130; // Leg2 Tibia
        r = 70; // Leg4 Coax
        q = 110; // Leg5 Tibia
        for (i = 0; i <=40; i += 1)
        {
              Leg211.write(n);
              Leg400.write(r);
              Leg511.write(q);
              r = r + 1;
              n = n - 1;
              q = q - 1;
              delay(10);  
        }
        // Return legs 2, 4 and 5 to standard position    
        k = 110; // Leg2 Femur
        r = 110; // Leg4 Coax
        j = 100; // Leg4 Femur
        m = 70; // Leg5 Femur    
        q = 70; // Leg5 Tibia
        for (i = 0; i <= 20; i +=1 ) // Move down 20 degrees
        {
             Leg210.write(k);
             Leg400.write(r);
             Leg410.write(j);
             delay(10);
             Leg510.write(m);
             Leg511.write(q);
             k = k - 1;
             r = r - 1;
             if (i < 10)  // stops Leg 4 Tibia going more than 10 degrees
             {
                  j = j - 1;      
             }
             m = m + 1;              
             q = q + 1;
             delay(10);     
        }    
  }
}

void reverse_movement() 
{ // Each reverse walk request is repeated 10 times then
  // stops. After each movement the hexapod checks for any
  // obstacles in front of it, less than 10cm, if found it
  // stops performs a left, left turn to turn around for 
  // cancelling the remaining forward movements, if any.

   lcd.setCursor(0,1);
   lcd.print("Reversing       ");
   for (p = 1; p <= 4; p += 1) // Perform these actions 4 times.
   {
    sound('B'); 
    // Legs 1,6, and 3 need to move together this achieves about 80mm
    // of forward motion. Legs 1 and 6 move forward 80mm however excert a
    // sidewards movement to the left, leg 3 pushes against this leftward 
    // force so ensuring the hexapod stays on a straight course.
        k = 90; // Leg1 Femur
        n = 90; // Leg1 Tibia
        r = 90; // Leg3 Coax
        j = 90; // Leg3 Femur
        m = 90; // Leg6 Femur
        q = 90; // Leg6 Tibia
        for (i = 0; i <= 20; i +=1 ) // Move up 20 degrees
        {
             Leg111.write(n); 
             Leg110.write(k);
             Leg300.write(r);
             delay(10);
             Leg310.write(j);
             Leg610.write(m);
             Leg611.write(q); 
             n = n + 1; 
             k = k - 1; 
             r = r - 1; 
             j = j + 1;
             m = m - 1; 
             q = q + 2; 
             delay(10);
        }
        m = 70; //Leg 6 Femur
        // Now bring Femur down 40 degrees
        for (i = 0; i <= 40; i +=1 ) // Move up 40 degrees
        {   
             Leg610.write(m);
             m = m + 1;   
             delay(10);           
        }
        // Bring Leg3 Tibia down to 80 degrees
        j = 110; // Leg3 Femur    
        for (i = 0; i<=30; i += 1) 
        {
              Leg310.write(j);
              j = j - 1;
              delay(5);
        }
        // Actual movement, pull with Leg1, push with Leg 3 and 6.  
        n = 110; // Leg1 Tibia 
        r = 70; // Leg3 Coax 
        q = 130; // Leg6 Tibia 
        for (i = 0; i <=40; i += 1)
        {
              Leg111.write(n);
              Leg300.write(r);
              Leg611.write(q);
              r = r + 1; 
              n = n - 1; 
              q = q - 1;
              delay(10);  
        }
        // Return legs 1, 3 and 6 to standard position    
        k = 70; // Leg1 Femur 
        n = 70; // Leg1 Tibia 
        r = 110; // Leg3 Coax 
        j = 80; // Leg3 Femur 
        m = 110; // Leg6 Femur    
        for (i = 0; i <= 20; i +=1 ) // Move down 20 degrees
        {
             Leg110.write(k);
             Leg111.write(n);
             Leg300.write(r);
             delay(10);
             Leg310.write(j);
             Leg610.write(m);
             k = k + 1;
             r = r - 1;  
             if (i < 10) // stops Leg 3 Tibia going more than 10 degrees
             {
                  j = j + 1;      
             }
             m = m - 1; 
             n = n + 1;
             delay(10);     
        }    
    sound('B'); 
    // Legs 2,5, and 4 need to move together this achieves about 80mm
    // of forward motion. Legs 2 and 5 move forward 80mm however excert a
    // sidewards movement to the left, leg 4 pushes against this leftward 
    // force so ensuring the hexapod stays on a straight course.
        k = 90; // Leg2 Femur
        n = 90; // Leg2 Tibia
        r = 90; // Leg4 Coax
        j = 90; // Leg4 Femur
        m = 90; // Leg5 Femur
        q = 90; // Leg5 Tibia
        for (i = 0; i <= 20; i +=1 ) // Move up 20 degrees
        {
             Leg211.write(n);
             Leg210.write(k);
             Leg400.write(r);
             delay(10);
             Leg410.write(j);
             Leg510.write(m);
             Leg511.write(q); 
             n = n - 1; 
             k = k + 1; 
             r = r - 1; 
             j = j - 1; 
             m = m + 1;               
             q = q - 2; 
             delay(10);
        }
        m = 110; // Leg5 Femur
        // Now bring Femur down 40 degrees
        for (i = 0; i <= 40; i +=1 ) // Move up 40 degrees
        {   
             Leg510.write(m); 
             m = m - 1;   
             delay(10);           
        }
        // Bring Leg4 Tibia down to 80 degrees
        j = 70; // Leg4 Femur    
        for (i = 0; i<=30; i += 1) 
        {
              Leg410.write(j);
              j = j + 1; 
              delay(5);
        }
        // Actual movement, pull with Leg2, push with Leg 4 and 5.  
        n = 70; // Leg2 Tibia
        r = 70; // Leg4 Coax
        q = 50; // Leg5 Tibia
        for (i = 0; i <=40; i += 1)
        {
              Leg211.write(n);
              Leg400.write(r);
              Leg511.write(q);
              r = r + 1; 
              n = n + 1;
              q = q + 1;
              delay(10);  
        }
        // Return legs 2, 4 and 5 to standard position    
        k = 110; // Leg2 Femur
        n = 110; // Leg2 Tibia
        r = 110; // Leg4 Coax 
        j = 100; // Leg4 Femur 
        m = 70; // Leg5 Femur    
        for (i = 0; i <= 20; i +=1 ) // Move down 20 degrees
        {
             Leg210.write(k);
             Leg211.write(n);
             Leg400.write(r);
             delay(10);
             Leg410.write(j);
             Leg510.write(m);
             k = k - 1;
             r = r - 1;  
             if (i < 10)  // stops Leg 4 Tibia going more than 10 degrees
             {
                  j = j - 1;      
             }
             m = m + 1;              
             n = n - 1;
             delay(10);     
        }    
  }
}

void basic_movement(char action)
{
  switch (action) 
  {
  case 'C': // set legs to start of crab walking
        j = 90;
        for (i = 90; i <= 105; i += 1)
        {
          Leg110.write(i);
          Leg510.write(i);
          delay(10);
          Leg210.write(j);
          Leg610.write(j);
          j = j - 1;
          delay(10);
        }
        j = 90;
        for (i = 90; i >= 55; i -= 1)
          {
          Leg100.write(i);
          Leg500.write(j);
          delay(10);
          Leg200.write(j);
          Leg600.write(i);
          j = j + 1;
          delay(10);
        } 
        j = 75;
        for (i = 105; i >= 90; i -= 1)
        {
          Leg110.write(i);
          Leg510.write(i);
          delay(10);
          Leg210.write(j);
          Leg610.write(j);
          j = j + 1;
          delay(10);
        }
    break;
 case 'I':
        // move legs inwards to start walking
        j = 90;
        for (i = 90; i <= 105; i += 1)
        {
          Leg110.write(i);
          Leg510.write(i);
          delay(10);
          Leg210.write(j);
          Leg610.write(j);          
          j = j - 1;
          delay(10);
        }
        j = 90;
        for (i = 90; i <= 115; i += 1)
        {
          Leg100.write(i);
          Leg500.write(j);
          delay(10);
          Leg200.write(j);
          Leg600.write(i);
          j = j - 1;
          delay(10);
        }
        j = 75;
        for (i = 105; i >= 90; i -= 1)
        {
          Leg110.write(i);
          Leg510.write(i);
          delay(10);
          Leg210.write(j);
          Leg610.write(j);
          j = j + 1;
          delay(10);
        }         
        break;    
  case 'U': // From at rest position to standing position
        // Test that hexapod is not already in standing position
        i = Leg110.read();
        if (i != 90 )
        {
            j = 175;
            n = 5;
            m = 5;
            for (i = 175; i >= 90; i -= 1)
            {
              Leg110.write(i);        
              Leg111.write(j);
              delay(10);          
              Leg210.write(n); 
              Leg211.write(m);
              delay(10);  
              Leg310.write(i);
              Leg311.write(j);
              delay(10);  
              Leg410.write(n); 
              Leg411.write(m);
              delay(10);  
              Leg510.write(i); 
              Leg511.write(j);
              delay(10);  
              Leg610.write(n);
              Leg611.write(m);          
              j = j - 1;
              n = n + 1;
              m = m + 1;
              delay(10);
            }
        }    
        break;
   case 'D':  // From standing position to at rest position.
        // Test that hexapod is not already in resting position
        i = Leg110.read();
        if (i == 90 )
        {
            j = 90;
            n = 90;
            m = 90;
            for (i = 90; i <= 175; i += 1)
            {
              Leg110.write(i);
              Leg111.write(j);
              delay(10);
              Leg210.write(n);
              Leg211.write(m);
              delay(10);
              Leg310.write(i);
              Leg311.write(j);
              delay(10);
              Leg410.write(n);
              Leg411.write(m);
              delay(10);
              Leg510.write(i);
              Leg511.write(j);
              delay(10);
              Leg610.write(n);
              Leg611.write(m); 
              j = j + 1;
              n = n - 1;
              m = m - 1;
              delay(10);        
            }
        }    
        break;     
   case 'S':
   // move legs 1,4 and 5, then 2,3, and 6
        j = 90;
        for (i = 90; i <= 115; i += 1)
        {
          Leg110.write(i);
          Leg510.write(i);
          Leg410.write(j);
          delay(10);        
          j = j - 1;
        }   
        // Determine what angle Coax Servos are at, if < 90 then 
        // increment upto 90, if > 90 then decrement downto 90.  
        k = Leg100.read();
        m = Leg400.read();   
        n = Leg500.read();               
        if (k != 90)
        {
          if (k < 90 )
          {
              for(i = k; i <= 90; i += 1)
              {
                Leg100.write(i);
                delay(10);                      
              }
          } else 
              {
              for(i = k; i >= 90; i -= 1)
              {
                Leg100.write(i);
                delay(10);                    
              }
          }
        }
        if (m != 90)
        {
          if (m > 90 )
          {
              for(i = m; i >= 90; i -= 1)
              {
                Leg400.write(i);
                delay(10);
              }                          
          } else 
              {
              for(i = m; i <= 90; i += 1)
              {
                Leg400.write(i);
                delay(10);                   
              }          
          }
        }     
        if (n != 90)
        {
          if (n < 90 )
          {
              for(i = n; i <= 90; i += 1)
              {
                Leg500.write(i);
                delay(10);
              }                           
          } else 
              {
              for(i = n; i >= 90; i -= 1)
              {
                Leg500.write(i);
                delay(10);                   
              }          
           }
        }
        Leg100.write(StandardPosition);
        Leg111.write(StandardPosition);
        Leg400.write(StandardPosition);
        delay(10);
        Leg411.write(StandardPosition);         
        Leg500.write(StandardPosition);
        Leg511.write(StandardPosition);  
        delay(10);        
        j = 65;
        for (i = 115; i >= 90; i -= 1)
        {
          Leg110.write(i);
          Leg510.write(i);
          Leg410.write(j);
          delay(10);        
          j = j + 1;
        }         
        Leg110.write(StandardPosition);
        Leg410.write(StandardPosition);
        Leg510.write(StandardPosition);
        delay(10);
// now for legs 2,3, and 6
        j = 90;
        for (i = 90; i >= 65; i -= 1)
        {
          Leg210.write(i);
          Leg610.write(i);
          Leg310.write(j);          
          delay(10);        
          j = j + 1;
        }          
        // Determine what angle legs are at, if < 90 then 
        // increment upto 90, if > 90 then decrement downto 90.  
        k = Leg200.read();
        m = Leg300.read();
        n = Leg600.read(); 
        if (k != 90)
        {
          if (k > 90 )
          {
              for(i = k; i >= 90; i -= 1)
              {
                Leg200.write(i);
                delay(10);
              }                          
          } else 
              {
              for(i = k; i <= 90; i += 1)
              {
                Leg200.write(i);
                delay(10);                   
              }          
          }
        }
        Leg200.write(StandardPosition);
        Leg211.write(StandardPosition);
        delay(15);
        if (m != 90)
        {
          if (m > 90 )
          {
              for(i = m; i <= 90; i += 1)
              {
                Leg300.write(i);
                delay(10);                      
              }
          } else 
              {
              for(i = m; i >= 90; i -= 1)
              {
                Leg300.write(i);
                delay(10);                    
              }
          }
        }
        Leg300.write(StandardPosition); 
        Leg311.write(StandardPosition);
        delay(15);
        if (n != 90)
        {
          if (n > 90 )
          {
              for(i = n; i >= 90; i -= 1)
              {
                Leg600.write(i);
                delay(10);
              }                          
          } else 
              {
              for(i = n; i <= 90; i += 1)
              {
                Leg600.write(i);
                delay(10);                   
              }          
          }
        }
        Leg600.write(StandardPosition); 
        Leg611.write(StandardPosition); 
        delay(10);
        j = 115;
        for (i = 65; i <= 90; i += 1)
        {
          Leg210.write(i);
          Leg610.write(i);
          Leg310.write(j);          
          delay(10);        
          j = j - 1;
        }   
        Leg210.write(StandardPosition);
        Leg310.write(StandardPosition);  
        Leg610.write(StandardPosition);
        delay(10);                      
     break;
  }
} 
void crouch(char action)      
{ // Simple routine to allow the hexapod to crouch down either at the front or
  // the back.
  j = 90; // leg 1
  k = 90; // leg 2
  n = 90; // leg 5
  m = 90; // leg 6
      switch (action) 
      {
        case 'F': // Front legs 1 and 2 stand up, rear 
                  // legs 5 and 6 crouch down.
        for (i = 0; i <= 25; i += 1)
        {
                Leg110.write(j);
                Leg111.write(j);
                delay(10);
                Leg210.write(k);
                Leg211.write(k);
                delay(10);
                Leg510.write(n); 
                Leg511.write(n);
                delay(10);
                Leg610.write(m);
                Leg611.write(m);
                delay(10);      
                j = j + 1;   
                k = k - 1;
                n = n - 1; 
                m = m + 1;                 
        }
              break;
        case 'B': // Front legs 1 and 2 crouch down, while back legs 5 and 6 
                  // stand up.
        for (i = 0; i <= 25; i += 1)
        {
                Leg110.write(j); 
                Leg111.write(j);
                delay(10);
                Leg210.write(k); 
                Leg211.write(k);
                delay(10);
                Leg510.write(n); 
                Leg511.write(n);
                delay(10);
                Leg610.write(m); 
                Leg611.write(m);
                delay(10);  
                j = j - 1;  
                k = k + 1;
                n = n + 1;  
                m = m - 1;
        }     
              break;    
      }
  // wait for 2 seconds then return to standing position
  delay(2000);
  switch (action)
  {
    case 'F':
        j = 115; // leg 1
        k = 65; // leg 2
        n = 65; // leg 5
        m = 115; // leg 6
    break;
    case 'B':
        j = 65; // leg 1
        k = 115; // leg 2
        n = 115; // leg 5
        m = 65; // leg 6
    break;
  }
  // reverse leg movement for each leg
      switch (action) 
      {
        case 'F': // Front legs 1 and 2 stand up, rear 
                  // legs 5 and 6 crouch down.
        for (i = 0; i <= 25; i += 1)
        {
                Leg110.write(j);
                Leg111.write(j);
                delay(10);
                Leg210.write(k);
                Leg211.write(k);
                delay(10);
                Leg510.write(n); 
                Leg511.write(n);
                delay(10);
                Leg610.write(m);
                Leg611.write(m);
                delay(10);       
                j = j - 1;  
                k = k + 1;
                n = n + 1;  
                m = m - 1;
        }    
              break;
        case 'B': // Front legs 1 and 2 crouch down, while back legs 5 and 6 
                  // stand up.
        for (i = 0; i <= 25; i += 1)
        {
                Leg110.write(j);
                Leg111.write(j);
                delay(10);
                Leg210.write(k);
                Leg211.write(k);
                delay(10);
                Leg510.write(n); 
                Leg511.write(n);
                delay(10);
                Leg610.write(m);
                Leg611.write(m);
                delay(10);  
                j = j + 1;  
                k = k - 1;
                n = n - 1;  
                m = m + 1;
        }      
              break; 
      }        
}
void waving(){
 // The hexapod will wave four times then return to standard position
    // Move Femur up 60, Tibia up 60 degrees also move legs 3 and 4 forward
    // to counter balance hexapod while waving
    // move legs forward
    j = 90;
    k = 90;
    m = 90;
    n = 90;
    // Lift legs
    for (i = 90; i <= 105; i += 1)
    {
      Leg310.write(m);
      Leg410.write(n);
      m = m + 1;
      n = n - 1;
      delay(10);
    }
    // move legs
    for (i = 90; i <= 135; i += 1)
    {
       Leg300.write(j);
       Leg400.write(k);
       j = j + 1;  
       k = k - 1;
       delay(10);
    }
    j = 135;
    k = 45;   
    m = 105;
    n = 75; 
    // drop legs
    for (i = 105; i >= 90; i -= 1)
    {
      Leg310.write(m);
      Leg410.write(n);
      m = m - 1;
      n = n + 1;
      delay(10);
    }
    k = 90; // 90 - 30
    m = 90; // 90 + 150
    n = 90; // 90 - 30 
    for (i = 90; i <= 150; i += 1)
    {
      Leg110.write(i);  
      Leg111.write(k);
      delay(10);  
      Leg210.write(n); 
      Leg211.write(m); 
      k = k - 1;
      m = m + 1;
      n = n - 1;
      delay(10);
    }  
    // Move Coax out 30 degrees
    n = 90;
    for (i = 90; i <= 120; i +=1)
    {
       Leg100.write(n);
       Leg200.write(i);
       n = n - 1;
       delay(10);
    }
      for (p = 1; p <= 2; p +=1)  // wave two times
      {
          i = 60; 
          j = 120; 
          k = 30;
          m = 150; 
            // Move Coax left and right 30 degrees from the 90 degree center position
            for (i = 60; i <= 120; i +=1)
            {
              Leg100.write(i);
              Leg200.write(j);
              delay(10);
              Leg111.write(k);
              Leg211.write(m);
              j = j - 1;
              k = k + 2;
              m = m - 2;
              delay (10);  
            } 
          i = 120; 
          j = 60;
          k = 150; 
          m = 30; 
            // Move Coax left and right 30 degrees from the 90 degree center position
            for (i = 120; i >= 60; i -=1)
            {
              Leg100.write(i);
              Leg200.write(j);
              delay(10);
              Leg111.write(k);
              Leg211.write(m);
              j = j + 1;
              k = k - 2;
              m = m + 2;
              delay (10);  
            } 
      }
    // Move Coax in 30 degrees
    j = 120;
    for (i = 60; i <= 90; i +=1)
    {
       Leg100.write(i);
       Leg200.write(j);
       j = j - 1;
       delay(10);
    }
    // Move Femur down 60, Tibia down 60, so arms are in
    // standard position.
    k = 30; 
    m = 150; 
    n = 30;      
    for (i = 150; i >= 90; i -= 1)
    {
      Leg110.write(i);  
      Leg111.write(k); 
      delay(10);
      Leg210.write(n); 
      Leg211.write(m); 
      k = k + 1;
      m = m - 1;
      n = n + 1;
      delay(10);
    }  
    // move legs back to standard position
    j = 90;
    k = 90;
    m = 90;
    n = 90;
    // Lift legs
    for (i = 90; i <= 105; i += 1)
    {
      Leg310.write(m);
      Leg410.write(n);
      m = m + 1;
      n = n - 1;
      delay(10);
    }    
    j = 135;
    k = 45;
    // move legs
    for (i = 90; i <= 135; i += 1)
    {
       Leg300.write(j);
       Leg400.write(k);
       j = j - 1;  
       k = k + 1;
       delay(10);
    }
    m = 105;
    n = 75; 
    // drop legs
    for (i = 105; i >= 90; i -= 1)
    {
      Leg310.write(m);
      Leg410.write(n);
      m = m - 1;
      n = n + 1;
      delay(10);
    }
}   
void turn_body(char action){
 // Routine to turn body left or right using all Coax servos
 // through 45 degrees rotation into the direction of movement
  switch (action) {
  case 'R':
          for (i = 135; i >= 90; i -= 1) //  115 and 90
          {    
             Leg100.write(i);
             Leg300.write(i);
             Leg500.write(i);  
             delay(10);      
             Leg200.write(i);
             Leg400.write(i);
             Leg600.write(i);
             delay(10);              
          }
        break;
  case 'L':
          for (i = 45; i <= 90; i += 1) //90 //65
          {    
             Leg100.write(i);
             Leg300.write(i);
             Leg500.write(i);  
             delay(10);      
             Leg200.write(i);
             Leg400.write(i);
             Leg600.write(i);
             delay(10);   
          }
        break; 
   }
}  

void turn_legs(char action){
    // Routine to turn legs into direction of travel. Legs 1,5, and 4 move then
    // legs 3,2, and 6.
    // Move Femur up 25, Tibia stays at 90,
    j = 90;
    k = 90;
    m = 90;
    for (i = 90; i <= 115; i += 1)
    {
      Leg110.write(i);
      Leg111.write(j);
      Leg510.write(i);
      delay(10);
      Leg511.write(j);
      Leg410.write(k);
      Leg411.write(m);
      k = k - 1;
      m = m - 1;
      j = j + 1;
      delay(10);
    } 
    j = 90;
    switch (action)
    {
     case 'R':
            for (i = 90; i <= 135; i += 1) // 90 and 115
            {    
               Leg100.write(i);  
               Leg500.write(i);
               Leg400.write(j);
               j = j + 1;
               delay(10);  
            }
         break;
     case 'L':
          for (i = 90; i >= 45; i -= 1) // 90 and 65
          {    
             Leg100.write(i);
             Leg500.write(i);
             Leg400.write(j);
             j = j - 1;
             delay(10);        
          }
         break;
    }  
    // Move Femur down 25, Tibia out 25
    j = 115;
    k = 65;
    m = 65;
    for (i = 115; i >= 90; i -=1)
    {
      Leg110.write(i);
      Leg111.write(j);
      Leg510.write(i);
      delay(10);
      Leg511.write(j);
      Leg410.write(k);
      Leg411.write(m);
      k = k + 1;
      m = m + 1;
      j = j - 1;
      delay(10);   
    }  
  // Now perform the same code for legs 2,3, and 6
    j = 90;
    k = 90;
    m = 90;
    for (i = 90; i <= 115; i += 1)
    {
      Leg210.write(k);
      Leg211.write(m);
      Leg610.write(k);
      delay(10);
      Leg611.write(m);
      Leg310.write(i);
      Leg311.write(j);
      delay(10);
      k = k - 1;
      m = m - 1;
      j = j + 1;
      delay(10);
    } 
    j = 90;
    switch (action)
    {
     case 'R':
            for (i = 90; i <= 135; i += 1) //90 and 115
            {    
               Leg200.write(i);
               Leg600.write(i);
               Leg300.write(j);
               j = j + 1;
               delay(10);  
            }
         break;
     case 'L':
          for (i = 90; i >= 45; i -= 1) // 90 and 65
          {    
             Leg200.write(i);
             Leg600.write(i);
             Leg300.write(j);
             j = j - 1;
             delay(10);        
          }
         break;
    }  
    // Move Femur down 25, Tibia out 25
    j = 65;
    k = 115;
    m = 115;
    for (i = 65; i <= 90; i +=1)
    {
      Leg210.write(i);
      Leg211.write(j);
      Leg610.write(i);
      delay(10);
      Leg611.write(j);
      Leg310.write(k);
      Leg311.write(m);
      k = k - 1;
      m = m - 1;
      j = j + 1;
      delay(10);   
    }         
}
