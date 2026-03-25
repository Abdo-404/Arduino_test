#include <LiquidCrystal.h>
#include <ESP8266WiFi.h>
#include <NTPClient.h>
#include <WiFiUdp.h>
WiFiUDP ntpUDP;
NTPClient timeClient(ntpUDP);
LiquidCrystal lcd(15, 13, 0, 4, 5, 16);
String formattedTime = "00:00:00";
String now = "00:00";
String alarm = "05:10";
int D = 60;
int T = 10;
int l,k,j = D*60;
void setup()
{
  lcd.begin(16, 2);
  WiFi.begin("WE", "abdo.zero.72");
  timeClient.begin();
  timeClient.setTimeOffset(7200);
  analogWrite(14,250);
  noTone(2);
}
void loop()
{
  timeClient.update();
  formattedTime = timeClient.getFormattedTime();
  for (int i=0;i<5;i++){
    now[i]=formattedTime[i];
  }
  lcd.setCursor(6, 1);
  lcd.print(now);
  lcd.setCursor(0, 0);
  lcd.print(alarm);
  if (now==alarm){lcd.clear();
    while (true){
  k=j/60;
  l=(k-D)*-1;
  if (k<=9){lcd.clear();lcd.setCursor(0, 0);lcd.print(">>>");}
  if (l<=T){lcd.setCursor(0, 1);lcd.print(l);}
  formattedTime = timeClient.getFormattedTime();
  lcd.setCursor(5, 1);
  lcd.print(formattedTime);
  lcd.setCursor(14, 0);
  lcd.print(k);
  j--;
  analogWrite(14,0);
  tone(2,1500);
  delay(500);
  analogWrite(14,225);
  noTone(2);
  delay(500);

  if (j==0){
    lcd.clear();
    j=D*60;
    break;
  }}}
}