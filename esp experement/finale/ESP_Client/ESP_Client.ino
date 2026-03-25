#include <SPI.h>
#include <ESP8266WiFi.h>
char ssid[] = "we";       
char pass[] = "Abd_123#";
IPAddress server(192,168,1,2);      
WiFiClient client;
void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, pass);      
  while (WiFi.status() != WL_CONNECTED) {
    Serial.println("Not Connected!");
    delay(500);
  }
  Serial.println("Connected!");
}
void loop () {
  client.connect(server, 80);
    if (Serial.available()>0){
      String ans = Serial.readStringUntil('\n');
        if(ans != "-1\r"){     //same as if(Serial.available())
          client.println(ans);  //Prints answer for Arduino to recieve
        }
    }
    if   (client.connected()>0) {
      String answer = client.readStringUntil('\n');
        if(answer != "-1\r"){     //same as if(Serial.available())
          Serial.println(answer);  //Prints answer for Arduino to recieve
        }
    }
    }
