#pragma once

#include <stdint.h>

// Time in format HH:MM:SS with European notation (i.e. 21:37:22)
struct Time
{
  uint8_t hour, minute, second;
};