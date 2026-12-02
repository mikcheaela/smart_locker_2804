#pragma once
#include <Arduino.h>

const int PW_LEN = 4;

// KEYPAD
extern char entry[PW_LEN + 1];
extern int entryPos;
char getKey();
void resetKeypad();

// STATE MACHINE
enum State { SETUP, LOCKED, UNLOCKED };
extern State state;

void resetEntry();
bool codeMatches();

// PIN & EEPROM (hashed)
bool checkPassword();
void savePassword(char* newPassword);
void loadPassword();

// SERVO
const int SERVO_LOCKED_ANGLE   = 35;
const int SERVO_UNLOCKED_ANGLE = 118;

void servoMoveTo(int angle);
void servoUpdate();
bool servoBlocked();
bool servoBusy();
void servoPowerOn();
void servoPowerOff();
void servoWarm();

// SLEEP
void initSleep();
void enterSleep();

// LED + BUZZER (User Interface)
void uiInit();
void showStateLEDs();
void beepCorrect();
void showWrong();
void uiOff();

// BATTERY INDICATOR
void batteryInit();
void batteryStart();
void batteryUpdate();
bool batteryLow();