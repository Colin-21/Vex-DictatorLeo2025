#pragma region VEXcode Generated Robot Configuration
// Make sure all required headers are included.
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>


#include "vex.h"

using namespace vex;

// Brain should be defined by default
brain Brain;


// START V5 MACROS
#define waitUntil(condition)                                                   \
  do {                                                                         \
    wait(5, msec);                                                             \
  } while (!(condition))

#define repeat(iterations)                                                     \
  for (int iterator = 0; iterator < iterations; iterator++)
// END V5 MACROS


// Robot configuration code.
controller Controller1 = controller(primary);
motor R_Front = motor(PORT1, ratio6_1, false);

motor R_Back = motor(PORT3, ratio6_1, false);

motor R_Top = motor(PORT5, ratio6_1, true);

motor L_Front = motor(PORT10, ratio6_1, true);

motor L_Back = motor(PORT9, ratio6_1, true);

motor L_Top = motor(PORT8, ratio6_1, false);

motor Intake_L = motor(PORT21, ratio6_1, false);

motor Intake_R = motor(PORT20, ratio18_1, false);



// generating and setting random seed
void initializeRandomSeed(){
  int systemTime = Brain.Timer.systemHighResolution();
  double batteryCurrent = Brain.Battery.current();
  double batteryVoltage = Brain.Battery.voltage(voltageUnits::mV);

  // Combine these values into a single integer
  int seed = int(batteryVoltage + batteryCurrent * 100) + systemTime;

  // Set the seed
  srand(seed);
}



void vexcodeInit() {

  //Initializing random seed.
  initializeRandomSeed(); 
}


// Helper to make playing sounds from the V5 in VEXcode easier and
// keeps the code cleaner by making it clear what is happening.
void playVexcodeSound(const char *soundName) {
  printf("VEXPlaySound:%s\n", soundName);
  wait(5, msec);
}



// define variable for remote controller enable/disable
bool RemoteControlCodeEnabled = true;

#pragma endregion VEXcode Generated Robot Configuration

// Include the V5 Library
#include "vex.h"
  
// Allows for easier use of the VEX Library
using namespace vex;

// User defined function
void myblockfunction_Drive_Normal();

float myVariable, VR, VL;

// User defined function
void myblockfunction_Drive_Normal() {
  R_Front.setMaxTorque(100.0, percent);
  R_Back.setMaxTorque(100.0, percent);
  R_Top.setMaxTorque(100.0, percent);
  L_Front.setMaxTorque(100.0, percent);
  L_Back.setMaxTorque(100.0, percent);
  L_Top.setMaxTorque(100.0, percent);
  R_Front.setVelocity(100.0, percent);
  R_Back.setVelocity(100.0, percent);
  R_Top.setVelocity(100.0, percent);
  L_Front.setVelocity(100.0, percent);
  L_Back.setVelocity(100.0, percent);
  L_Top.setVelocity(100.0, percent);
}

// "when started" hat block
int whenStarted1() {
  myblockfunction_Drive_Normal();
  while (true) {
    VL = (Controller1.Axis1.position() + Controller1.Axis3.position()) / 8.3;
    VR = (Controller1.Axis3.position() - Controller1.Axis1.position()) / 8.3;
    R_Front.spin(forward, VR, volt);
    R_Back.spin(forward, VR, volt);
    R_Top.spin(forward, VR, volt);
    L_Front.spin(forward, VL, volt);
    L_Back.spin(forward, VL, volt);
    L_Top.spin(forward, VL, volt);
  wait(5, msec);
  }
  return 0;
}


int main() {
  // Initializing Robot Configuration. DO NOT REMOVE!
  vexcodeInit();

  whenStarted1();
}