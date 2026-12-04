#include <Arduino.h>
#include <Stepper.h>

// LED DEFINES
#define LED PC13

// MOTOR DEFINES
#define MT_SPEED 10

#define IN1 PA0
#define IN2 PA1
#define IN3 PA2
#define IN4 PA3

// SERIAL DEFINES
#define TX1 PA9
#define RX1 PA10

// SENSORS DEFINES
#define SENSOR_NUM 4

#define SEN1 PA6
#define SEN2 PA7
#define SEN3 PB0
#define SEN4 PB1

// OTHER CONSTS
#define FEEDING_NUMS 3
#define COMMAND_PARAMS 4

static constexpr int resolution = 2048;

Stepper stp(resolution, IN1, IN2, IN3, IN4);
HardwareSerial Serial2(RX1, TX1);

// Time in format HH:MM:SS with European notation (21:37:00)
struct Time
{
  int hour, minute, second;
} time;

struct State 
{
  // Logic machine state
  LogicState lstate;

  // Stepper
  float revolution;
  Time feeding_times[FEEDING_NUMS];

  //Sensors
  int capacity;
} state;

struct Message
{
  Time raspi_time; // Real time received from Raspi clock

  int message_type;
  State state;

} msg;

// Commands allow to change State (angle of revolution or feeding time) or commit an Action (spin motor)

enum class Command : uint8_t
{
   STOP = 0,
   SPIN = 1,
   CHANGE_REV = 2,
   CHANGE_TIME = 3,
   EOE = 4
};

enum class LogicState : uint8_t
{
  WAITING_FOR_FEEDING = 0,
  FEEDING = 1,
  EMPTY = 2
};

struct CommandMessage
{
  unsigned long timestamp;
  uint8_t command_type;
  double params[COMMAND_PARAMS];

} cmd;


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
  // Serial.print("Elo, ja swiece\n");
  // digitalWrite(LED, !digitalRead(LED));

  // Recieve Data from Raspi (update timestamp)


  Serial.println("Do przoda");
  delay(5000); 
  stp.step(resolution);

    Serial.println("Do tylca");
  delay(5000); 
  stp.step(-resolution);


  // Send Data to Raspi

}

