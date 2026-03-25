#include <SoftwareSerial.h>
SoftwareSerial Abdo = SoftwareSerial(2,3);
void setup() {
 Serial.begin(38400);
 Abdo.begin(38400);
pinMode(13,OUTPUT); 
}
void loop()
{
  if (Abdo.available())
    Serial.write(Abdo.read());
  if (Serial.available())
    Abdo.write(Serial.read());
}
