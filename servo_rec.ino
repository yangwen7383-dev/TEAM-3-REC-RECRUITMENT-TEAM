
int pos=0;

void placeBlock (){
  motor(0,0);
  for (pos=105;pos>=0; pos--)
  {
    servo1.write(pos);
    delay(15);
  }
  for (pos=0; pos<=105 ;pos++)
  {
    servo1.write(pos);
    delay (15);
  }
  motor(base_speed, base_speed);
  delay(500);


}

