unsigned long period;
void setup()  {
pinMode (12,OUTPUT); //T //ultrasonic
pinMode (13,INPUT); //E //ultrasonic
pinMode (11,OUTPUT); //V
digitalWrite(11,HIGH);
pinMode (A0,OUTPUT);
pinMode (1,OUTPUT);
pinMode (2,OUTPUT);digitalWrite(2,LOW);
pinMode (3,OUTPUT); 
pinMode (4,OUTPUT);digitalWrite(4,LOW);
pinMode (5,OUTPUT);
pinMode (6,OUTPUT);digitalWrite(6,LOW);
pinMode (7,OUTPUT); 
pinMode (8,OUTPUT);digitalWrite(8,LOW);
pinMode (9,OUTPUT); 
pinMode (10,OUTPUT);digitalWrite(10,LOW);

}
void loop() {
digitalWrite(12,LOW);
delayMicroseconds(2);
digitalWrite(12,HIGH);
delayMicroseconds(10);
digitalWrite(12,LOW);
float distance ;
period=pulseIn(13,HIGH);
distance= float(period)/58.5;
if (distance <= 75){digitalWrite(1,HIGH);}
else {digitalWrite(1,LOW);}
if (distance <= 60){digitalWrite(3,HIGH);}
else {digitalWrite(3,LOW);}
if (distance <= 50){digitalWrite(5,HIGH);}
else {digitalWrite(5,LOW);}
if (distance <= 30){digitalWrite(7,HIGH);}
else {digitalWrite(7,LOW);}
if (distance <= 20){digitalWrite(9,HIGH);}
else {digitalWrite(9,LOW);}
if (distance <= 10){digitalWrite(A0,HIGH);}
else {digitalWrite(A0,LOW);}
}
