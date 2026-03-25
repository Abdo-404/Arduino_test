unsigned long period1 ;
unsigned long period2 ;

void setup()  
{

pinMode (2,OUTPUT); //T  //ultrasonic 1
pinMode (3,INPUT);  //E  //ultrasonic 1
pinMode (4,OUTPUT); //T   //ultrasonic 2
pinMode (5,INPUT);  //E   //ultrasonic 2
pinMode (6,OUTPUT); // LED 1 
pinMode (7,OUTPUT); // LED 2 
pinMode (8,OUTPUT); // Rele 1 
pinMode (9,OUTPUT); // Rele 2 
Serial.begin(9600);
} 
void loop()  
{  
  //ultrasonic 1
digitalWrite(2,LOW);
delayMicroseconds(2);
digitalWrite(2,HIGH);
delayMicroseconds(10);
digitalWrite(2,LOW);
float distance1 ;
period1=pulseIn(3,HIGH);
distance1= float(period1)/58.5;
if (distance1 <= 30){digitalWrite(8,HIGH);digitalWrite(6,HIGH);}
else {digitalWrite(8,LOW);digitalWrite(6,LOW);}
   //ultrasonic 2
digitalWrite(4,LOW);
delayMicroseconds(2);
digitalWrite(4,HIGH);
delayMicroseconds(10);
digitalWrite(4,LOW);
float distance2 ;
period2=pulseIn(5,HIGH);
distance2 = float(period2)/58.5;
if (distance2 <= 30){digitalWrite(9,HIGH);digitalWrite(7,HIGH);}
else {digitalWrite(9,LOW);digitalWrite(7,LOW);}
}
