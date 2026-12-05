#pragma once

#include <stdint.h>

#include "application/params.h"
#include "message_types.h"
#include "clock/time.h"

struct StatePayload
{
    LogicState logic_state;
    Time feeding_times[FEEDING_NUM];
    float revolutions;
    float distances[SENSOR_NUM];
    uint8_t capacity;
};


struct SetRevolutionPayload
{
    float revolution;
};

struct SetFeedingTimePayload
{
    Time feeding_times[FEEDING_NUM];
};

struct SpinMotorPayload
{
    uint8_t direction;
    uint32_t duration;
};


struct AckPayload
{
    uint16_t sequence;
    MessageType ack_type;
};
