#pragma once

#include "params.h"

// Time in format HH:MM:SS with European notation (i.e. 21:37:00)
struct Time
{
  int hour, minute, second;
};

// 
// CommaCommand type = 10
struct Command
{
  unsigned long timestamp;
  CommandType command_type;
  float params[COMMAND_PARAMS];
};

// Commands allow to change State (angle of revolution or feeding time) or commit an Action (spin motor)
enum class CommandType : int
{
   STOP = 10,
   SPIN = 11,
   CHANGE_REV = 12,
   CHANGE_TIME = 13,
   EOE = 14
};

enum class FeedingTime : int
{
  MORNING = 1,
  MIDDAY = 2,
  AFTERNOON = 3,
  EOE = 4
};

// StateMachine of the STM programme
enum class LogicState : int
{
  WAITING_FOR_FEEDING = 0,
  FEEDING = 1,
  EMPTY = 2, 
  NO_HB = 3,
  EOE = 4
};
