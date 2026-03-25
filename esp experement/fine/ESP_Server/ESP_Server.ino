String myString="";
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
    if (client.connected()) {
      String answer = client.readStringUntil('\r');
      int data = answer.toInt();
      if(data>31&&data<126){
        char c = data;
        myString+=c;
      }
      if(data==13){
        Serial.println(myString);
        myString="";
      }
      client.println(Serial.read());
    }
  }
}
