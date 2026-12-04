#pragma once

#include <Arduino.h>

#include "DTO.hpp"
#include "protocol.hpp"

class Parser
{
public:
    Parser(HardwareSerial rpi_uart) : _uart(rpi_uart) 
    {
        _uart.begin(RPI_BAUD); 
    }

    ~Parser()
    {
        _uart.end();
    }
  
private:

    void update();
    Message decode(char *msg);

    State get_state(Message *msg);
    Command get_command(Message *msg);

    HardwareSerial _uart;

    Message _msg;
    Message _last_msg;
};