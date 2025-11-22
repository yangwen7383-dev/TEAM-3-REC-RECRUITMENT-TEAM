void print(){
  sensorRead();
  PID_Controller(base_speed);

  for (int i=0;i<5;i++)
  {
    Serial.print (sensorDigital[i]);
    Serial.print(" ");
  }

  Serial.print("   ");
  Serial.print ("sensorNum:" + String(sumOnSensor));
  Serial.print("   ");
  Serial.print ("sensorWeight:" +String(sensorWight));
  Serial.print("   ");
  Serial.print ("Dir: " +String(direction));
  Serial.print("   ");
  Serial.print(String(lspeed) + ",  " + String(rspeed) + "  ");
  Serial.print("   ");
  Serial.print ("CP: " +String(passedCP));
  Serial.print("   ");
  Serial.print ("Reset: " +String(resetBtn));
  Serial.print("   ");



  Serial.println();


}