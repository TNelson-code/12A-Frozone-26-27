#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

inline pros::Motor togglers(-13);
inline pros::Optical left_color(4);


void TogglersMove(int speed);
void TogglerControl();

bool red_detected();
bool blue_detected();
void TurnToRed();
void TurnToBlue();