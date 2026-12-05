#pragma once

#include <stdint.h>

enum class MessageType : uint8_t
{
    // System messages
    HEARTBEAT = 0,
    STATUS = 1,
    ACK = 2,
    NACK = 3,
    TIME_SYNC = 4,

    // Commands
    CMD_SPIN = 10,
    CMD_SET_REVOLUTION = 11,
    CMD_SET_FEED_TIMES = 12,
    CMD_STOP = 13,

    // Error messages
    ERROR = 20,

    UNKNOWN = 255
};