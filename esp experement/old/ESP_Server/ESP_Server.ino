#include <SPI.h>
#include <ESP8266WiFi.h>
char ssid[] = "we";          
char pass[] = "Abd_123#";
WiFiServer server(80);
void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, pass);
  while (WiFi.status() != WL_CONNECTED) {
      String ans = "Not Connected!";
      ans = ans.toInt();
      Serial.println(ans);
    delay(500);
  }
  Serial.println("Connected!");
  server.begin();  
}

void loop () {
  WiFiClient client = server.available();
  if (client) {
    if (client.connected()) {
      String answer = client.readStringUntil('\r');
      answer = answer.toInt();
        if(answer != "-1"){     //same as if(Serial.available())
          Serial.println(answer);  //Prints answer for Arduino to recieve
        }
      client.flush();
      client.println(Serial.read());
    }
    client.stop();
  }
}
