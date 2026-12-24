#include "main.h"


void TogglersMove(int speed) {
  togglers.move(speed);
}

void TogglerControl() {
  if (master.get_digital(DIGITAL_Y)) {
    togglers.move(127);
  }
  else if (master.get_digital(DIGITAL_A)) {
    togglers.move(-127);
  }
  else if (master.get_digital(DIGITAL_UP)) {
    TurnToRed();
  }
  else if (master.get_digital(DIGITAL_LEFT)) {
    TurnToBlue();
  }
  else {
    togglers.move(0);
  }
}

bool red_detected() {
  double hue = left_color.get_hue(); // Reads the hue value from the color sensor
  int proximity = left_color.get_proximity(); // Reads the proximity value from the color sensor

  // Check that an object is close (proximity > 200) and the hue is red
  if (proximity > 200 && (hue < 20 || hue > 340)) {
    return true; // Red is detected
  }
  return false; // Red is not detected
}

bool blue_detected() {
  double hue = left_color.get_hue();
  int proximity = left_color.get_proximity();

  // Check that an object is close (proximity > 200) and the hue is blue
  if (proximity > 200 && (hue > 200 && hue < 240)) {
    return true;
  }
  return false;
}


void TurnToRed() {
    // Rotate until red is detected
    if (!red_detected()) {
        togglers.move(100); // Rotate togglers
        pros::delay(10);   // Small delay
    }
    else {
        togglers.move(0); // Stop the motor once red is detected
    }
}

void TurnToBlue() {
    // Rotate until blue is detected
    if (!blue_detected()) {
        togglers.move(100); // Rotate togglers
        pros::delay(10);   // Small delay
    }
    else {
        togglers.move(0); // Stop the motor once blue is detected
    }
}