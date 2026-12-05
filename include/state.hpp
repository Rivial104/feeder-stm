#pragma once

#include <string.h>

#include "DTO.hpp"

class State
{
public:
    void update();
    void print_state(); // TODO - think about parsing Serial. for printing

    void set_revolution(float r) { _revolution = r; };
    void set_feeding_times(Time *times) {memcpy(_feeding_times, times, FEEDING_NUMS); }; 
    void set_distances(float *d) { memcpy(_distances, d, SENSOR_NUM); };

private:

    // Logic state machine
    LogicState _lstate;

    // Stepper
    Time _feeding_times[FEEDING_NUMS];
    float _revolution;

    //Sensors
    float _distances[SENSOR_NUM];
    int _capacity;
};