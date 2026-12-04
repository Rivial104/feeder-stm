#include <Arduino.h>
#include <Stepper.h>

#define LED PC13

#define IN1 PA0
#define IN2 PA1
#define IN3 PA2
#define IN4 PA3

#define TX1 PA9
#define RX1 PA10

#define SEN1 PA6
#define SEN2 PA7
#define SEN3 PB0
#define SEN4 PB1

static constexpr int resolution = 2048;

Stepper stp(resolution, IN1, IN2, IN3, IN4);
HardwareSerial Serial2(RX1, TX1);

void setup() {
  // Initialize Debugging Serial 
  Serial.begin(57600);

  // Initialize Raspi Serial
  Serial2.begin(57600);

  // Initialize sensors ADCs


  // Initialize stepper configuration
  stp.setSpeed(10);

  // Initialize Debug LED
  pinMode(LED, OUTPUT);


}

void loop() {

  // Serial.print("Elo, ja swiece\n");
  // digitalWrite(LED, !digitalRead(LED));

  Serial.println("Do przoda");
  delay(5000); 
  stp.step(resolution);

    Serial.println("Do tylca");
  delay(5000); 
  stp.step(-resolution);

}

