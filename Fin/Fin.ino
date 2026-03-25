unsigned long period1 ;
unsigned long period2 ;
unsigned long period3 ;

#define REMOTEXY_MODE__ESP8266_HARDSERIAL_POINT

#include <RemoteXY.h> 

// RemoteXY connection settings  
#define REMOTEXY_SERIAL Serial 
#define REMOTEXY_SERIAL_SPEED 115200 
#define REMOTEXY_WIFI_SSID "RemoteXY" 
#define REMOTEXY_WIFI_PASSWORD "12345678" 
#define REMOTEXY_SERVER_PORT 6377 


// RemoteXY configurate   
#pragma pack(push, 1) 
uint8_t RemoteXY_CONF[] = 
  { 255,2,0,4,0,58,0,8,166,0,
  2,1,4,49,50,11,31,135,8,8,
  49,0,48,0,1,4,19,22,19,19,
  31,8,79,78,0,66,1,89,1,10,
  61,1,31,65,36,23,6,9,9,66,
  1,74,1,10,61,1,24,66,1,58,
  1,10,61,1,31 }; 
   
// this structure defines all the variables of your control interface  
struct { 

    // input variable
  uint8_t SAFETY; // =1 if switch ON and =0 if OFF 
  uint8_t START; // =1 if button pressed, else =0 

    // output variable
  uint8_t LED_r; // =0..255 LED Red brightness
  int8_t LEVEL1; // =0..100 level position 
  int8_t LEVEL2; // =0..100 level position 
  int8_t LEVEL3; // =0..100 level position 

    // other variable
  uint8_t connect_flag;  // =1 if wire connected, else =0 

} RemoteXY; 
#pragma pack(pop) 

#define PIN_SAFETY 11
#define PIN_START 12


void setup()  
{ 
  RemoteXY_Init ();  
   
  pinMode (PIN_SAFETY, OUTPUT);
  pinMode (PIN_START, OUTPUT);
   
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
  RemoteXY_Handler (); 
   
  digitalWrite(PIN_SAFETY, (RemoteXY.SAFETY==0)?LOW:HIGH);
  digitalWrite(PIN_START, (RemoteXY.START==0)?LOW:HIGH);
      //GAS
int val = analogRead(A0);
int adc = analogRead(A0);
if ( adc > 150){digitalWrite(13,HIGH);}
else {digitalWrite(13,LOW);}
   //ultrasonic 1
digitalWrite(2,LOW);
delayMicroseconds(2);
digitalWrite(2,HIGH);
delayMicroseconds(10);
digitalWrite(2,LOW);
float distance1 ;
period1=pulseIn(3,HIGH);
distance1= float(period1)/58.5;
if (distance1 <= 20){digitalWrite(8,HIGH);}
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
if (distance2 <= 20){digitalWrite(9,HIGH);}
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
if (distance3 <= 20){digitalWrite(10,HIGH);}
else {digitalWrite(10,LOW);}

}
