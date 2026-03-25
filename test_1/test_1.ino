#include <Wire.h>
#include "RTClib.h"
DS1307 rtc;
void setup () {
pinMode (A2,OUTPUT);digitalWrite(A2,LOW);
pinMode (A3,OUTPUT);digitalWrite(A3,HIGH);
pinMode (7,OUTPUT);digitalWrite(7,LOW);
pinMode (11,OUTPUT);
pinMode (8,OUTPUT);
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
void loop () {
DateTime now = rtc.now();delay(100);
Serial.print(now.year(), DEC);Serial.print('/');
Serial.print(now.month(), DEC);Serial.print('/');
Serial.print(now.day(), DEC);Serial.print(' ');
Serial.print(now.hour(), DEC);Serial.print(':');
Serial.print(now.minute(), DEC);Serial.print(':');
Serial.print(now.second(), DEC);Serial.println();
int x=0;
while(now.hour()==3&&now.minute()==10&&now.second()==0&&x<200){
digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(100);
digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(100);
digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(300);
digitalWrite(8,HIGH);x++;}digitalWrite(8,LOW);
while(now.hour()==3&&now.minute()==20&&now.second()==0&&x<200){
digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(100);
digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(100);
digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(300);
digitalWrite(8,HIGH);x++;}digitalWrite(8,LOW);
while(now.hour()==3&&now.minute()==30&&now.second()==0&&x<200){
digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(100);
digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(100);
digitalWrite(11,HIGH);delay(100);digitalWrite(11,LOW);delay(300);
digitalWrite(8,HIGH);x++;}digitalWrite(8,LOW);}
