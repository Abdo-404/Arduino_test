String myString="";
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
  client.println(Serial.read());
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
}
