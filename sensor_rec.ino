//PROGRAM TO TEST IR SENSOR FUNCTIONALITY

void sensorRead() {

  sumOnSensor = 0;
  sensorWight = 0;


  //create new array to store possible output
  for (int i=0;i<5;i++){
    sensorAnalog[i]=analogRead(sensorPins[i]);
    
    // calibrate analog to digital value
    if(sensorAnalog[i] < 200){
      sensorAnalog[i] = 0;
    }else if(sensorAnalog[i] >= 200){
      sensorAnalog[i] = 1000;
    }

    if (sensorAnalog[i] > threshold) {
      sensorDigital[i] = 0;
    } else {
      sensorDigital[i] = 1;
    }

    sumOnSensor += sensorDigital[i];
    sensorWight += sensorDigital[i] * WeightValue[i];
  }
  
  delay (5);
}