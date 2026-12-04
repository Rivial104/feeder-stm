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
[int,int,int,int,float] - at least 12B

//> EOM - END OF MESSAGE
[char] - 1B

*/

struct Message
{
  Time raspi_time; // Real time received from Raspi clock

  int message_type;
  char data[MESSAGE_SIZE]; 

} msg;
