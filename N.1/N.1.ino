#define REMOTEXY_MODE__ESP8266_HARDSERIAL_CLOUD
#include <RemoteXY.h> 
#define REMOTEXY_SERIAL Serial 
#define REMOTEXY_SERIAL_SPEED 115200 
#define REMOTEXY_WIFI_SSID "Abdo" 
#define REMOTEXY_WIFI_PASSWORD "123_321#" 
#define REMOTEXY_CLOUD_SERVER "cloud.remotexy.com" 
#define REMOTEXY_CLOUD_PORT 6376 
#define REMOTEXY_CLOUD_TOKEN "8c6b855ed8c1b5855040d1f5657ec90c" 
#define REMOTEXY_ACCESS_PASSWORD "Emergency" 
#pragma pack(push, 1) 
uint8_t RemoteXY_CONF[] = 
  { 255,1,0,0,0,21,0,8,163,1,
  1,5,1,54,61,45,1,24,69,109,
  101,114,103,101,110,99,121,0 }; 
struct { 
uint8_t Emergency;
uint8_t connect_flag; 
} RemoteXY; 
#pragma pack(pop) 
#define PIN_EMERGENCY 11
#include <Wire.h>
#include "RTClib.h"
DS1307 rtc;
void setup () {
pinMode (A2,OUTPUT);digitalWrite(A2,LOW);
pinMode (A3,OUTPUT);digitalWrite(A3,HIGH);
pinMode (PIN_EMERGENCY, OUTPUT);
pinMode (2,OUTPUT);
pinMode (3,OUTPUT);
RemoteXY_Init ();  
Serial.begin(115200);
#ifdef AVR
Wire.begin();
#else
Wire1.begin();
#endif
rtc.begin();
if (! rtc.isrunning()) {
Serial.println("RTC is NOT running!");
rtc.adjust(DateTime(__DATE__, __TIME__));}}
void loop()  {  
RemoteXY_Handler (); 
digitalWrite(PIN_EMERGENCY, (RemoteXY.Emergency==0)?LOW:HIGH);
DateTime now = rtc.now();delay(1000);
Serial.print(now.year(), DEC);Serial.print('/');
Serial.print(now.month(), DEC);Serial.print('/');
Serial.print(now.day(), DEC);Serial.print(' ');
Serial.print(now.hour(), DEC);Serial.print(':');
Serial.print(now.minute(), DEC);Serial.print(':');
Serial.print(now.second(), DEC);Serial.println();
if(now.hour()==5&&now.minute()==50&&now.second()>0&&now.second()<10)
{digitalWrite(3,HIGH);}else digitalWrite(3,LOW);
if(now.hour()==5&&now.minute()==45&&now.second()>0&&now.second()<10)
{digitalWrite(2,HIGH);}else digitalWrite(2,LOW);}
