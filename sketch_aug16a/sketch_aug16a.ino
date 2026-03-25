#include <Wire.h>
#include "RTClib.h"
DS1307 rtc;
#define REMOTEXY_MODE__ESP8266_HARDSERIAL_POINT
#include <RemoteXY.h>
#define REMOTEXY_SERIAL Serial
#define REMOTEXY_SERIAL_SPEED 115200
#define REMOTEXY_WIFI_SSID "RemoteXY"
#define REMOTEXY_WIFI_PASSWORD ""
#define REMOTEXY_SERVER_PORT 6377
#pragma pack(push, 1)
uint8_t RemoteXY_CONF[] =
  { 255,12,0,0,0,76,0,10,24,0,
  2,1,2,46,96,15,31,1,6,6,
  50,0,50,0,2,1,2,14,96,15,
  31,1,6,6,49,0,49,0,7,49,
  8,4,42,8,165,31,135,7,49,51,
  4,42,8,165,31,135,7,49,8,4,
  42,8,165,31,135,7,49,51,36,42,
  8,165,31,135,7,49,8,36,42,8,
  165,31,135 }; 
struct {
  uint8_t N2; 
  uint8_t N1; 
  int16_t Y;  
  int16_t X;  
  int16_t W;  
  int16_t Z;  
 uint8_t connect_flag;
} RemoteXY;
#pragma pack(pop)
#define PIN_N2 3
#define PIN_N1 4
void setup() 
{
  RemoteXY_Init (); 
  pinMode (PIN_N2, OUTPUT);
  pinMode (PIN_N1, OUTPUT);
pinMode (5,OUTPUT);digitalWrite(5,LOW);
pinMode (2,OUTPUT);digitalWrite(2,HIGH);
pinMode (A2,OUTPUT);digitalWrite(A2,LOW);
pinMode (A3,OUTPUT);digitalWrite(A3,HIGH); 
#ifdef AVR
Wire.begin();
#else
Wire1.begin();
#endif
rtc.begin();
if (! rtc.isrunning()) {
Serial.println("RTC is NOT running!");
rtc.adjust(DateTime(__DATE__, __TIME__));}
}
void loop() 
{ 
  RemoteXY_Handler ();
  digitalWrite(PIN_N2, (RemoteXY.N2==0)?LOW:HIGH);
  digitalWrite(PIN_N1, (RemoteXY.N1==0)?LOW:HIGH);
    DateTime now = rtc.now();delay(100);
    Serial.print(now.year(), DEC);Serial.print('/');
    Serial.print(now.month(), DEC);Serial.print('/');
    Serial.print(now.day(), DEC);Serial.print(' ');
    Serial.print(now.hour(), DEC);Serial.print(':');
    Serial.print(now.minute(), DEC);Serial.print(':');
    Serial.print(now.second(), DEC);Serial.println();
    int W=W,X=X,Y=Y,Z=Z;
    if(now.hour()==W&&now.minute()==X){RemoteXY.N1=HIGH;}else {RemoteXY.N1=LOW;}
    if(now.hour()==Y&&now.minute()==Z){RemoteXY.N2=HIGH;}else {RemoteXY.N2=LOW;}
}
