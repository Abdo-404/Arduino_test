#include <ESP8266WiFi.h>
#include <WiFiClient.h>;
#include <ThingSpeak.h>;
WiFiClient client;
WiFiServer server(80);
void setup()
{
  Serial.begin(9600);
  WiFi.disconnect();
  delay(1000);
   WiFi.begin("elgemeza","elgemeza1234");
  while ((!(WiFi.status() == WL_CONNECTED))){
    delay(300);

  }
  Serial.println("done");
  Serial.println((WiFi.localIP().toString()));
  server.begin();
  ThingSpeak.begin(client);
  pinMode(A0,INPUT);
}


void loop()
{

  Serial.println(analogRead(A0)*330/1024);
  //delay(500);
  ThingSpeak.writeField(1738224, 1,analogRead(A0)*330/1024, " 1K1X74IQDMH0MU2A");
    WiFiClient client = server.available();
    if (!client) { return; }
    while(!client.available()){  delay(1); }
    client.println("HTTP/1.1 200 OK");
    client.println("Content-Type: text/html");
    client.println("");
    client.println("<!DOCTYPE HTML>");
    client.println("<html>");
    client.println(analogRead(A0)*330/1024);
    client.println("</html>");
    delay(1);

}
