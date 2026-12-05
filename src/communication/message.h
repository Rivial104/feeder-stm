#pragma once

#include <stdint.h>

#include "application/params.h"
#include "message_types.h"
#include "clock/time.h"


struct Message
{
  Time raspi_time; 
  MessageType message_type;
  uint8_t data[DATA_SIZE]; 
};