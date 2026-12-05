#pragma once

#include "DTO.hpp"

class State
{
public:
    void print_state();

    void set_revolution(float r) { _revolution = r; };
    void set_feeding_times(Time *times) {memcpy(_feeding_times, times, FEEDING_NUMS); }; 
    void set_distances(float *d) { memcpy(_distances, d, SENSOR_NUM); };

private:

    void update();

    // Logic state machine
    LogicState _lstate;

    // Stepper
    Time _feeding_times[FEEDING_NUMS];
    float _revolution;

    //Sensors
    float _distances[SENSOR_NUM];
    int _capacity;
};