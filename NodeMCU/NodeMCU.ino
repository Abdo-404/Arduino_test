/*
 * 0=D3
 * 1=TX
 * 2=D4 LED
 * 3=RX
 * 4=D2
 * 5=D1
 * 12=D6
 * 13=D7
 * 14=D5
 * 15=D8
  * 16=D0
 */
void setup() {
  // put your setup code here, to run once:
pinMode(2,OUTPUT);
pinMode(16,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(2,HIGH);
delay(500);
digitalWrite(2,LOW);
delay(500);
digitalWrite(16,HIGH);
delay(500);
digitalWrite(16,LOW);
delay(500);
}
