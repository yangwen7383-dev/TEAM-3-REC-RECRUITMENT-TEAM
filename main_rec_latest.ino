#include <Servo.h>

#define sensorNumber 5

#define left_motor_forward 7    //IN3(L298) //TB6612 --- BIN1
#define left_motor_backward 13   //IN4(L298) //TB6612 --- BIN2

#define right_motor_forward 12   //IN1(L298) //TB6612 -- AIN2
#define right_motor_backward 8  //IN2(L298) //TB6612 -- AIN1
//
#define left_motor_speed 9   //EnB (L298) //TB6612 --- PWMB
#define right_motor_speed 10  //EnA (L298) //TB6612 --- PW

#define reset_pin 6

//Sensor Variables
int sensorPins[sensorNumber]={A0,A1,A2,A3,A4};
int sensorAnalog[sensorNumber];
int sensorDigital[sensorNumber];
int bitWeight[sensorNumber] = { 1, 2, 4, 8, 16};
int WeightValue[sensorNumber] = { 10, 20, 30, 40, 50};
int threshold = 500;
int sumOnSensor;
int sensorWight;

//PID Variables
float center_position = 30;
int base_speed = 255;

int lspeed;
int rspeed;

//Checkpoint
int checkPointArray[5] = { 1, 2, 3, 4, 5};
int checkPointNum = 4; // include start = 0
int passedCP = 0;
int previousCP = 0;

String resetBtn = "notPress";

// turn variables
String direction = "straight"; //default value straight
#define delay_before_turn 160 
#define turnSpeed 255

#define delay_before_turn_sharp 500 
#define turnSpeed_sharp 255

// servo
#define servoPin 11
Servo servo1;

// resetPin
int resetState;


void setup() {
  Serial.begin(9600);
  for (int i=0;i<5;i++){
    pinMode(sensorPins[i],INPUT);
  }


  pinMode(left_motor_forward, OUTPUT);
  pinMode(left_motor_backward, OUTPUT);
  pinMode(right_motor_forward, OUTPUT);
  pinMode(right_motor_backward, OUTPUT);

  pinMode(left_motor_speed, OUTPUT);
  pinMode(left_motor_speed, OUTPUT);

  //servo
  servo1.attach(servoPin);
  servo1.write(105);
  delay(1000);

  //reset
  pinMode(reset_pin, INPUT_PULLUP);  // enable internal pull-up resistor
}

void loop() {
  sensorRead();
  PID_Controller(base_speed);
  print();
  reset_cp();

  
}






