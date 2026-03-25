#include <SPI.h>
#include <ESP8266WiFi.h>
char ssid[] = "we";          
char pass[] = "Abd_123#";
WiFiServer server(80);
void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, pass);
  while (WiFi.status() != WL_CONNECTED) {
    Serial.println("Not Connected!");
    delay(500);
  }
  Serial.println("Connected!");
  server.begin();  
}

void loop () {
  WiFiClient client = server.available();
  if (client) {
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
}
