#include <Arduino.h>
#include <Stepper.h>

#define LED PC13

#define IN1 PA0
#define IN2 PA1
#define IN3 PA2
#define IN4 PA3

static constexpr int resolution = 2048;

Stepper stp(resolution, IN1, IN2, IN3, IN4);

void setup() {
  Serial.begin(57200);
  pinMode(LED, OUTPUT);

  stp.setSpeed(10);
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

