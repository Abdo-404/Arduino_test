bool y;
int a;
void setup() {
 cli();
 TCCR2A=0;
 TCCR2B=0;
 TCCR2B |= B00000100;
 TIMSK2 |= B00000010;
 sei();
 pinMode(13,OUTPUT);
 a=0;
  }
void loop() {
  if (a<=500){digitalWrite(13,HIGH);}else{digitalWrite(13,LOW);}
}
   ISR(TIMER2_COMPA_vect){
  y=!y;
  TCNT1=0; 
  a++;
  if (a==1000){a=0;}
  }
