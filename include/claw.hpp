#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

inline pros::Motor claw(-3);

void CascadeMove(int speed);
void ClawControl();
void ClawRelease();
void ClawGrab();
