#include <Wire.h>
#include <Adafruit_PWMServoDriver.h>

// ─── PWM Boards ───────────────────────────────────────────────
Adafruit_PWMServoDriver boardA = Adafruit_PWMServoDriver(0x40); // Legs 1–3
Adafruit_PWMServoDriver boardB = Adafruit_PWMServoDriver(0x41); // Legs 4–6

// ─── Servo pulse range (calibrate if needed) ──────────────────
#define SERVOMIN  150   // ~1ms pulse  → 0°
#define SERVOMAX  600   // ~2ms pulse  → 180°
#define PWM_FREQ  50

// ─── Leg definition ───────────────────────────────────────────
struct Leg {
  Adafruit_PWMServoDriver* board;
  uint8_t coxaCh;   // Root horizontal  (rotates leg in/out)
  uint8_t femurCh;  // Root vertical    (lifts leg up/down)  ← moves
  uint8_t tibiaCh;  // Tip              (extends foot)       ← moves
  const char* name;
};

// Board A: channels 0–8  (3 legs × 3 servos)
// Board B: channels 0–8  (3 legs × 3 servos)
Leg legs[6] = {
  { &boardA, 0, 1, 2, "Front-Right" },
  { &boardA, 3, 4, 5, "Mid-Right"   },
  { &boardA, 6, 7, 8, "Rear-Right"  },
  { &boardB, 0, 1, 2, "Front-Left"  },
  { &boardB, 3, 4, 5, "Mid-Left"    },
  { &boardB, 6, 7, 8, "Rear-Left"   },
};

// ─── Angles ───────────────────────────────────────────────────
#define ANGLE_NEUTRAL  90   // resting position
#define ANGLE_STAND    45   // "open / stand up" position

// ─── Helpers ──────────────────────────────────────────────────
uint16_t angleToPulse(uint8_t angle) {
  return map(angle, 0, 180, SERVOMIN, SERVOMAX);
}

void setServo(Adafruit_PWMServoDriver* board, uint8_t ch, uint8_t angle) {
  board->setPWM(ch, 0, angleToPulse(angle));
}

// ─── Core test function ───────────────────────────────────────
// Moves femur + tibia to STAND, waits, returns to neutral
void testLeg(uint8_t legIndex) {
  Leg& leg = legs[legIndex];

  Serial.print("Testing: ");
  Serial.println(leg.name);

  // Move to stand position
  setServo(leg.board, leg.femurCh, ANGLE_STAND);
  setServo(leg.board, leg.tibiaCh, ANGLE_STAND);
  delay(1000);

  // Return to neutral
  setServo(leg.board, leg.femurCh, ANGLE_NEUTRAL);
  setServo(leg.board, leg.tibiaCh, ANGLE_NEUTRAL);
  delay(800);
}

// ─── All legs to neutral ──────────────────────────────────────
void resetAll() {
  for (uint8_t i = 0; i < 6; i++) {
    Leg& leg = legs[i];
    setServo(leg.board, leg.coxaCh,  ANGLE_NEUTRAL);
    setServo(leg.board, leg.femurCh, ANGLE_NEUTRAL);
    setServo(leg.board, leg.tibiaCh, ANGLE_NEUTRAL);
  }
}

// ─── Setup ────────────────────────────────────────────────────
void setup() {
  Serial.begin(9600);
  Serial.println("Hexapod leg test starting...");

  boardA.begin(); boardA.setPWMFreq(PWM_FREQ);
  boardB.begin(); boardB.setPWMFreq(PWM_FREQ);

  delay(200);
  resetAll();
  delay(1000);
}

// ─── Loop: test each leg one by one ───────────────────────────
void loop() {
  for (uint8_t i = 0; i < 6; i++) {
    testLeg(i);
    delay(500);
  }

  Serial.println("── Cycle complete ──");
  delay(3000);
}