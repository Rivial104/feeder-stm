#pragma once

#include <stdint.h>

#include "application/params.h"

struct StateData
{
    uint8_t logic_state;
    uint32_t feeding_times[FEEDING_NUM];
    float revolutions;
    float distances[SENSOR_NUM];
    uint8_t capacity;
};


struct CommandSetRevolution
{
    float revolution;
};

struct CommandSetFeedingTime
{
    uint32_t feeding_times[FEEDING_NUM];
};

struct CommandSpinMotor
{
    uint8_t direction;
    uint32_t duration;
};


struct TimeSync
{
    uint32_t time;
};


struct AckData
{
    uint8_t data_sent;
};
