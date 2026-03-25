unsigned long period1 ;
unsigned long period2 ;
unsigned long period3 ;
void setup()  
{
pinMode (A0,INPUT); //GAS
 //ultrasonic 1
pinMode (2,OUTPUT); //T
pinMode (3,INPUT);
 //ultrasonic 2
pinMode (4,OUTPUT); //T
pinMode (5,INPUT);
 //ultrasonic 3
pinMode (6,OUTPUT); //T 
pinMode (7,INPUT);
 //atuators
pinMode (8,OUTPUT); // Rele 1 //ultrasonic 1
pinMode (9,OUTPUT); // Rele 2 //ultrasonic 2
pinMode (10,OUTPUT); // pazzer //ultrasonic 3
pinMode (13,OUTPUT); // pazzer //GAS
Serial.begin(9600);
} 
void loop()  
{  
    //GAS
int val = analogRead(A0);
int adc = analogRead(A0);
if ( adc > 300){digitalWrite(12,HIGH);}
else {digitalWrite(12,LOW);}
   //ultrasonic 1
digitalWrite(2,LOW);
delayMicroseconds(2);
digitalWrite(2,HIGH);
delayMicroseconds(10);
digitalWrite(2,LOW);
float distance1 ;
period1=pulseIn(3,HIGH);
distance1= float(period1)/58.5;
if (distance1 <= 30){digitalWrite(8,HIGH);}
else {digitalWrite(8,LOW);}
    //ultrasonic 2
digitalWrite(4,LOW);
delayMicroseconds(2);
digitalWrite(4,HIGH);
delayMicroseconds(10);
digitalWrite(4,LOW);
float distance2 ;
period2=pulseIn(5,HIGH);
distance2 = float(period2)/58.5;
if (distance2 <= 30){digitalWrite(9,HIGH);}
else {digitalWrite(9,LOW);}
    //ultrasonic 3
digitalWrite(6,LOW);
delayMicroseconds(2);
digitalWrite(6,HIGH);
delayMicroseconds(10);
digitalWrite(6,LOW);
float distance3 ;
period3=pulseIn(7,HIGH);
distance3 = float(period3)/58.5;
if (distance3 <= 15){digitalWrite(10,HIGH);}
else {digitalWrite(10,LOW);}
}
