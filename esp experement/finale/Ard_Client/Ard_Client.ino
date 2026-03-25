#include <SoftwareSerial.h>
SoftwareSerial Abdo = SoftwareSerial(2,3);
void setup() {
 Serial.begin(115200);
 Abdo.begin(115200);
pinMode(13,OUTPUT); 
}
void loop() {
if (Serial.available()>0){
      String ansr = Serial.readStringUntil('\n');
        if(ansr != "-1\r"){     //same as if(Serial.available())
        Abdo.println(ansr);  //Prints answer for Arduino to recieve
        }
    }
if (Abdo.available()>0){
      String ans = Abdo.readStringUntil('\n');
        if(ans != "-1\r"){     //same as if(Serial.available())
        Serial.println(ans);  //Prints answer for Arduino to recieve
        }
    }
}
