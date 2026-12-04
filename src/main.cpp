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

// OTHER CONSTANTS
#define FEEDING_NUMS 3
#define COMMAND_PARAMS 4
#define MESSAGE_SIZE 24 // in Bytes

static constexpr int resolution = 2048;

Stepper stp(resolution, IN1, IN2, IN3, IN4);
HardwareSerial Serial2(RX1, TX1);

// Time in format HH:MM:SS with European notation (i.e. 21:37:00)
struct Time
{
  int hour, minute, second;
} time;

struct State 
{
  // Logic state machine
  LogicState lstate;

  // Stepper
  Time feeding_times[FEEDING_NUMS];
  float revolution;

  //Sensors
  int capacity;
} state;


// Message is general data-stucture for communication between STM and Raspi. It could be either State message from STM or Command message from Raspi.
/*
TRANSMISSION PROTOCOL

[TIME | TYPE | DATA | EOM]

TIME
[int,int,int] - 6B

TYPE 
[int] - 2B

DATA 
[int,int,int,int,float] - at least 12B

EOM - END OF MESSAGE - 1B

*/

struct Message
{
  Time raspi_time; // Real time received from Raspi clock

  int message_type;
  char data[MESSAGE_SIZE]; 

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

// StateMachine of the STM programme
enum class LogicState : uint8_t
{
  WAITING_FOR_FEEDING = 0,
  FEEDING = 1,
  EMPTY = 2, 
  NO_HB = 3,
  EOE = 4
};

struct CommandMessage
{
  unsigned long timestamp;
  uint8_t command_type;
  float params[COMMAND_PARAMS];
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
  // Update State

  // Recieve Message from Raspi (update Time)

  // Decode Message
  
  // Do Action

  // Check LogicState

  // Send State to Raspi

}

