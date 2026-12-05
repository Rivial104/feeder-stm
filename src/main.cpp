#include <Arduino.h>
#include <Stepper.h>

#include "params.h"
#include "parser.h"
#include "state.h"


// Initialize global Hardware Objects
Stepper stp(RESOLUTION, IN1, IN2, IN3, IN4);
HardwareSerial rpi_serial(RX1, TX1);

// Initialize custom Objects
Parser parser(rpi_serial);
State state;
Command cmd;

char mock_msg_from_raspi[MESSAGE_SIZE] = 
{
  // HH::MM::SS
  '12', '23','34',  
  // Command Message - CHANGE_TIME          
  '11',                       
  // MORNING feeeding set to 08:00:00
  '1', '8', '0', '0', '<FLT_MAX>', 
  // EOM
  '#'                         
};

char mock_msg_from_stm[MESSAGE_SIZE] = 
{
  '12', '23','34',            // HH::MM::SS - updated STM clock
  '1',                        // Status Message
  '0',                        // WAITING_FOR_FEEDING
  '0', '0', '0', '0.0',       // MORNING feeeding to 
  '#'                         // EOM
}; 

void setup() {
  // Initialize Debugging Serial 
  Serial.begin(57600);

  // Initialize stepper configuration
  stp.setSpeed(MT_SPEED);

  // Initialize Debug LED
  pinMode(LED, OUTPUT);
}

void loop() {
  // Recieve Message from Raspi
  parser.update();
  parser.check_msg();

  // Update State 
  state.update();

  // Decode Message
  
  // Do Action if present

  // Send State to Raspi

}

