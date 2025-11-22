
void checkPoint(int cp){
  
  if( cp == 0){
    /////////////////////// CHECKPOINT START JUST GO ///////////////////////////////
    motor(255, 255);
    delay(700);

  }else{
   //////////////////////// CHECKPOINT 1 UNTIL 3 /////////////////////////////////
    delay(400);
    placeBlock();
    delay(400);
  }

}
