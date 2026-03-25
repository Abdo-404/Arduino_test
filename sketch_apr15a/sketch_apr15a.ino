void setup() {
pinMode(11,OUTPUT);
pinMode(1,INPUT);
}

void loop() {
if(digitalRead(1)==HIGH){digitalWrite(11,HIGH);delay(500);digitalWrite(11,LOW);delay(500);}
else {digitalWrite(11,LOW);}
}
