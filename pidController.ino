void PID_Controller(int base_speed) {
  sensorRead();

  if(sensorWight != 150 || (sensorWight != 90 && sumOnSensor==3) ){
    // //turn function
    // sensorWight { 10, 20, 30, 40, 50};
    //right side detection //////////////////////////////////////////////////////////////////////////////////////////////////////////////
    if ( sensorWight == 120 || sensorWight == 90 || sensorWight == 50) { // 30 + 40 + 50 || 40 + 50 || 50 + 30  
      direction = "right";
    }
    else if ( sensorWight == 80  ) { // 50 + 30 || sensor must be 2 else center is counted
        direction = "sharpright";
    }
    //left side detection ////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    else if ( sensorWight == 60  || sensorWight == 10) {  // 10 + 20 + 30 
        direction = "left";
    }
    else if ( sensorWight == 30 && sumOnSensor == 2) { // 10 + 20 || sensor must be 2 else center is counted
        direction = "left";
    }
    else if ( sensorWight == 50 && sumOnSensor == 2) { // 10 + 30 || sensor must be 2 else center is counted
        direction = "left";
    } 
    else if ( sensorWight == 40 && sumOnSensor == 2) { // 10 + 30 || sensor must be 2 else center is counted
        direction = "sharpleft";
    }
    // else if ( sensorWight == 10 ) { // 10 + 30 || sensor must be 2 else center is counted
    //     direction = "sharpleft";
    // }

    if (sensorWight == 0) {
      if (direction != "straight") {  //if the direction is either left or right

        if (direction == "right") {
          //right turn logic
          delay(delay_before_turn);
          turnRight(turnSpeed, 0);

        } else if (direction == "left"){
          //left turn logic
          delay(delay_before_turn);
          turnLeft(0, turnSpeed);

        } else if (direction == "sharpright"){
          //left turn logic
          delay(delay_before_turn_sharp);
          turnRight(turnSpeed_sharp, turnSpeed_sharp);

        } else if (direction == "sharpleft"){
          //left turn logic
          delay(delay_before_turn_sharp);
          turnLeft(turnSpeed_sharp, turnSpeed_sharp);
        }
      }
    }
   
   // 0 1 2 3 4
    if(direction == "straight"){
      if (sensorDigital[1]== 0 && sensorDigital[3]==0){ //straighty
        motor(base_speed, base_speed);
        // direction = "straight";
      } 
      else if (sensorDigital[3]== 1 && sensorDigital[2]==0) { // left shift
        motor(255, -50);
        delay(10);
      }
      else if (sensorDigital[1]== 1 && sensorDigital[2]==0 ) { //right shift
        motor(-50, 255);
        delay(10);
      }
    }
  }else {
    if(passedCP < checkPointNum){
      checkPoint(passedCP);
      previousCP = passedCP;
      passedCP = checkPointArray[passedCP];

    }else{
      delay(1000);
      motor(0,0);
    } 
    
  }
}
