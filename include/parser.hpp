#pragma once

#include <Arduino.h>

#include "DTO.hpp"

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
    bool is_state(char* msg);

    State get_state(char* msg);
    Command get_command(char* msg);

    HardwareSerial _uart;
};