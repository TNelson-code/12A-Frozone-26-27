#include "main.h"


void ClawMove(int speed) {
  claw.move(speed);
}

void ClawControl() {
  if (master.get_digital(DIGITAL_L1)) {
    claw.move(127);
  }
  else if (master.get_digital(DIGITAL_L2)) {
    claw.move(-90);
  }
  else {
    claw.move(0);
  }
}
void ClawGrab() {
  claw.move(127);
  pros::delay(200);
  claw.move(0);
}
void ClawRelease() {
  claw.move(-120);
  pros::delay(400);
  claw.move(0);
}
