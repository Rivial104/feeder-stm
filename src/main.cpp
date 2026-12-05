#include <Arduino.h>
#include <Stepper.h>

#include "params.hpp"
#include "parser.hpp"
#include "state.hpp"


// Initialize global Hardware Objects
Stepper stp(RESOLUTION, IN1, IN2, IN3, IN4);
HardwareSerial rpi_serial(RX1, TX1);

// Initialize custom Objects
Parser parser(rpi_serial);
State state;
Command cmd;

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

