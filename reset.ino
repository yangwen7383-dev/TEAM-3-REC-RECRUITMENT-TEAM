bool canReset = false;

void reset_cp(){
  // resetState = digitalRead(reset_pin);
  // if(resetState == LOW && !canReset ){
  //   canReset = true;
  //   passedCP = previousCP;
  //   direction = "straight";
  //   delay(7000);  
  // }
  // canReset = false;
  resetState = digitalRead(reset_pin);
  if(sensorWight == 0){
    if(resetState == LOW ){
      passedCP = previousCP;
      motor(0,0);
      resetBtn = "Press";
      direction = "straight";
      delay(5000);  
    } 
  }
  
}

