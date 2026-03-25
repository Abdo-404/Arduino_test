#include <SoftwareSerial.h>
SoftwareSerial Abdo = SoftwareSerial(2,3);
char data_blu='0',data='0';
void setup() {
  Serial.begin(38400);
  Abdo.begin(38400);
  
}

void loop() {
  
data='0';
data_blu='0';
if (Abdo.available()){
  data_blu=Abdo.read();
  Serial.write(data_blu);
  }
if (Serial.available()){
  data=Serial.read();
  Abdo.write(data);
  }
}
