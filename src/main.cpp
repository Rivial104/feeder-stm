#include <Arduino.h>
#include <Stepper.h>

#include "DTO.hpp"
#include "params.hpp"
#include "parser.hpp"
#include "protocol.hpp"

// Initialize global Hardware Objects
Stepper stp(RESOLUTION, IN1, IN2, IN3, IN4);
HardwareSerial rpi_serial(RX1, TX1);

// Initialize custom Objects
Parser parser(rpi_serial);

void setup() {
  // Initialize Debugging Serial 
  Serial.begin(57600);

  // Initialize stepper configuration
  stp.setSpeed(MT_SPEED);

  // Initialize Debug LED
  pinMode(LED, OUTPUT);
}

void loop() {
  // Update State

  // Recieve Message from Raspi (update Time)

  parser.update();

  // Decode Message
  
  // Do Action if present

  // Send State to Raspi

}

