#include <Wire.h>
#include "RTClib.h"
DS1307 rtc;
void setup () {
pinMode (A2,OUTPUT);digitalWrite(A2,LOW);
pinMode (A3,OUTPUT);digitalWrite(A3,HIGH);
pinMode (10,OUTPUT);digitalWrite(10,LOW);
pinMode (7,OUTPUT);digitalWrite(7,LOW);
pinMode (8,OUTPUT);
pinMode (11,OUTPUT);
Serial.begin(115200);
#ifdef AVR
Wire.begin();
#else
Wire1.begin();
#endif
rtc.begin();
if (! rtc.isrunning()) {
Serial.println("RTC is NOT running!");
rtc.adjust(DateTime(__DATE__, __TIME__));}
//rtc.adjust(DateTime(2021,6,4,22,27,0));
}
void loop () {
    DateTime now = rtc.now();
    Serial.print(now.year(), DEC);Serial.print('/');
    Serial.print(now.month(), DEC);Serial.print('/');
    Serial.print(now.day(), DEC);Serial.print(' ');
    Serial.print(now.hour(), DEC);Serial.print(':');
    Serial.print(now.minute(), DEC);Serial.print(':');
    Serial.print(now.second(), DEC);Serial.println();
    if
(now.hour()==22&&now.minute()>=30&&now.minute()<=33 ||
now.hour()==4&&now.minute()>=0&&now.minute()<=5 ||
now.hour()==4&&now.minute()>=30&&now.minute()<=35){
  for(int i=0;i<4;i++)
{digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(100);}delay(500);}
 if(
now.hour()==22&&now.minute()>=35 ||
now.hour()==4&&now.minute()>=40 )
{ for(int i=0;i<60;i++){digitalWrite(8,HIGH);delay(500);digitalWrite(8,LOW);delay(500);}}}
