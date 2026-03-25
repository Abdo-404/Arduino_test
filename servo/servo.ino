#include <Servo.h>

Servo my1Servo;  
Servo my2Servo;
Servo my3Servo;
int i;
int p1,p2,p3;
void setup()
{
  my1Servo.attach(3); 
  my2Servo.attach(5); 
  my3Servo.attach(9); 
  my1Servo.write(p1=0);
  my2Servo.write(p2=0);
  my3Servo.write(p3=0);
  delay(2000);
}
void loop()
{    for(i=0;i<=45;i++){
  p1++;
  p2++;
  my1Servo.write(p1);
    my2Servo.write(p2);
  delay(20);
  }
  delay(500);
  
  for(i=0;i<=90;i++){
    p1++;
  my1Servo.write(p1);
  delay(20);
  }
  delay(500);
  
  for(i=45;i>=0;i--){  
  p1--;
  p2--;
  my1Servo.write(p1);
    my2Servo.write(p2);
  delay(20);
  }
  delay(500);

  for(i=0;i<=180;i++){
    p3++;
  my3Servo.write(p3);
  delay(20);
  }
  delay(500);
/////////////////////////////////////////////  
  for(i=0;i<=45;i++){
  p1++;
  p2++;
  my1Servo.write(p1);
    my2Servo.write(p2);
  delay(20);
  }
  delay(500);
  
  for(i=90;i>=0;i--){
    p1--;
  my1Servo.write(p1);
  delay(20);
  }
  delay(500);

  for(i=45;i>=0;i--){  
  p1--;
  p2--;
  my1Servo.write(p1);
    my2Servo.write(p2);
  delay(20);
  }
  delay(500);
  
  for(i=180;i>=0;i--){
    p3--;
  my3Servo.write(p3);
  delay(20);
  }
  delay(500);
}
