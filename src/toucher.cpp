#include "main.h"

void ToucherControl() {
  if (master.get_digital_new_press(DIGITAL_DOWN)) {
    toucherLeft.set(not(toucherLeft.get()));
    toucherRight.set(false);
  }
  else if (master.get_digital_new_press(DIGITAL_B)) {
    toucherLeft.set(false);
    toucherRight.set(not(toucherRight.get()));
  }
}