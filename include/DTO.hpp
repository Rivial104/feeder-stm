#pragma once

#include "params.hpp"

// Time in format HH:MM:SS with European notation (i.e. 21:37:00)
struct Time
{
  int hour, minute, second;
} time;

struct State 
{
  // Logic state machine
  LogicState lstate;

  // Stepper
  Time feeding_times[FEEDING_NUMS];
  float revolution;

  //Sensors
  int capacity;
} state;

struct CommandMessage
{
  unsigned long timestamp;
  uint8_t command_type;
  float params[COMMAND_PARAMS];
} cmd;

// Commands allow to change State (angle of revolution or feeding time) or commit an Action (spin motor)
enum class Command : uint8_t
{
   STOP = 0,
   SPIN = 1,
   CHANGE_REV = 2,
   CHANGE_TIME = 3,
   EOE = 4
};

// StateMachine of the STM programme
enum class LogicState : uint8_t
{
  WAITING_FOR_FEEDING = 0,
  FEEDING = 1,
  EMPTY = 2, 
  NO_HB = 3,
  EOE = 4
};
