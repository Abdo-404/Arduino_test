#include <ESP8266WiFi.h>;
#include <WiFiClient.h>;
#include <ThingSpeak.h>;
WiFiClient client;
void setup()
{
  Serial.begin(115200);
 // WiFi.begin("01146640065","Abd_123#");
  //ThingSpeak.begin(client);
}

void loop()
{
  Serial.println(analogRead(A0)*3300/10240);
  delay(500);
  //ThingSpeak.writeField(1738224, 1,analogRead(A0), " 1K1X74IQDMH0MU2A");
}
