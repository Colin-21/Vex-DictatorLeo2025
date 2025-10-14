#ifndef DRIVETRAIN_H
#define DRIVETRAIN_H

// Include the V5 Library
#include "vex.h"
  
// Allows for easier use of the VEX Library
using namespace vex;

void myblockfunction_Drive_Normal();

float myVariable, VR, VL;

// User defined function
void Drive_Normal() {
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

int drive() {
  Drive_Normal();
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

#endif // DRIVETRAIN_H