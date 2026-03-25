#include <ESP8266WiFi.h>;
#include <WiFiClient.h>;
#include <ThingSpeak.h>;
WiFiClient client;
void setup()
{
  Serial.begin(115200);
  WiFi.begin("we","Abd_123#");
  ThingSpeak.begin(client);
  pinMode(A0,INPUT);
}

void loop()
{
  Serial.println(analogRead(A0)*330/1024);
  delay(1000);
  ThingSpeak.writeField(1738224, 1,analogRead(A0)*330/1024, " 1K1X74IQDMH0MU2A");
}
