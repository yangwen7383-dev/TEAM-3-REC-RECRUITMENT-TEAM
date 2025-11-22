void turnRight(int L, int R) {
  while (sensorDigital[2] != 1) {  //loop will break when sensor number 3 detects line.
    motor(L, -R);                  //right motor backward and left motor forward.
    sensorRead();             //observing continous change of sensor value.
    direction = "straight";        //set the direction value to default
  }
}

void turnLeft(int L, int R) {
  while (sensorDigital[2] != 1) {  //loop will break when sensor number 3 detects line.
    motor(-L, R);                  //right motor forward and left motor backward.
    sensorRead();             //observing continous change of sensor value.
    direction = "straight";        //set the direction value to default
  }
}

