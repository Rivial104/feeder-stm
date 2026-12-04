#pragma once

#include "params.hpp"
#include "DTO.hpp"

/*
//> Message is general data-stucture for communication between STM and Raspi. 
//
//> It could be either State message from STM or Command message from Raspi.
//

//> TRANSMISSION PROTOCOL

[TIME | TYPE | DATA | EOM]

//> TIME
[int,int,int] - 6B

//> TYPE 
[int] - 2B

//> DATA 
[int,int,int,int,float] -  12B

//> EOM - END OF MESSAGE
[char] - 1B

*/

struct Message
{
  Time raspi_time; // Real time received from Raspi clock

  int message_type;
  char data[MESSAGE_SIZE]; 

};

enum class MessageData : u_int16_t
{
    HOURS = 0,
    MINUTES = 1,
    SECONDS = 2,
    TYPE = 3,
    DATA1 = 4,
    DATA2 = 5,
    DATA3 = 6,
    DATA4 = 7,
    DATA5 = 8,
    DATA6 = 9,
    EOM = 10
};
