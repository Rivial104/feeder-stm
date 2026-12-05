#pragma once

#include <string.h>

#include "DTO.h"
#include "payloads.h"

class State
{
public:
    void update();
    void print_state(); // TODO - think about parsing Serial. for printing

    void set_revolution(float r) { _data.revolutions = r; };
    void set_feeding_times(Time *times) {memcpy(_data.feeding_times, times, sizeof(_data.feeding_times)); }; 
    void set_distances(float *d) { memcpy(_data.distances, d, sizeof(_data.distances)); };

private:
    StateData _data;

};