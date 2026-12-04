#include <Arduino.h>
#include <Stepper.h>

#include "DTO.hpp"
#include "params.hpp"
#include "protocol.hpp"

// Initialize global Hardware Objects
Stepper stp(RESOLUTION, IN1, IN2, IN3, IN4);
HardwareSerial Serial2(RX1, TX1);


void setup() {
  // Initialize Debugging Serial 
  Serial.begin(57600);

  // Initialize Raspi Serial
  Serial2.begin(57600);

  // Initialize stepper configuration
  stp.setSpeed(MT_SPEED);

  // Initialize Debug LED
  pinMode(LED, OUTPUT);
}

void loop() {
  // Update State

  // Recieve Message from Raspi (update Time)

  // Decode Message
  
  // Do Action if present

  // Send State to Raspi

}

