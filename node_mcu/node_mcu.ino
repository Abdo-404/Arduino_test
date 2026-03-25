#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
const char* ssid = "Abdo";       
const char* password = "00000000"; 
ESP8266WebServer server(80);
bool LED1 = LOW;
bool LED2 = LOW;
bool LED3 = LOW;
void setup() {
  Serial.begin(9600);
  pinMode(2, OUTPUT); 
  pinMode(16, OUTPUT); 
  WiFi.softAP(ssid, password);
  IPAddress myIP = WiFi.softAPIP();
  Serial.print("Access Point IP:");
  Serial.println(myIP);
  server.on("/", handle_OnConnect);
  server.on("/led1on", handle_led1on);
  server.on("/led1off", handle_led1off);
  server.on("/led2on", handle_led2on);
  server.on("/led2off", handle_led2off);
  server.onNotFound(handle_NotFound);
  server.begin();
}
void loop() {
  server.handleClient(); 
  if(LED1)
  {digitalWrite(2, HIGH);}
  else
  {digitalWrite(2, LOW);}
  if(LED2)
  {digitalWrite(16, HIGH);}
  else
  {digitalWrite(16, LOW);}
}

void handle_OnConnect() {
  LED1 = LOW;
  LED2 = LOW;
  Serial.println("LED1: OFF");
  Serial.println("LED2: OFF");
  server.send(200, "text/html", updateWebpage(LED1,LED2,LED3));
}

void handle_led1on() {
  LED1 = HIGH;
  Serial.println("LED1: ON");
  server.send(200, "text/html", updateWebpage(LED1,LED2,LED3)); 
}
void handle_led2on() {
  LED2 = HIGH;
  Serial.println("LED2: ON");
  server.send(200, "text/html", updateWebpage(LED1,LED2,LED3)); 
}

void handle_led1off() {
  LED1 = LOW;
  Serial.println("LED1: OFF");
  server.send(200, "text/html", updateWebpage(LED1,LED2,LED3)); 
}
void handle_led2off() {
  LED2 = LOW;
  Serial.println("LED2: OFF");
  server.send(200, "text/html", updateWebpage(LED1,LED2,LED3)); 
}

void handle_NotFound(){
  server.send(404, "text/plain", "Not found");
}

String updateWebpage(uint8_t LED1, uint8_t LED2, uint8_t LED3) { 
  String ptr = "<!DOCTYPE html> <html>\n"; 
  ptr += "<head><meta name=\"viewport\" content=\"width=device-width, initial-scale=1.0, user-scalable=no\">\n"; 
  ptr += "<title>LED Control</title>\n"; 
  ptr += "<style>html { font-family: Helvetica; display: inline-block; margin: 0px auto; text-align: center;}\n"; 
  ptr += "body{margin-top: 50px;} h1 {color: #444444;margin: 50px auto 30px;} h3 {color: #444444;margin-bottom: 50px;}\n"; 
  ptr += ".button {display: block;width: 100px;background-color: #1abc9c;border: none;color: white;padding: 13px 30px;text-decoration: none;font-size: 22px;margin: 0px auto 35px;cursor: pointer;border-radius: 4px;}\n"; 
  ptr += ".button-on {background-color: #3498db;}\n"; 
  ptr += ".button-on:active {background-color: #2980b9;}\n"; 
  ptr += ".button-off {background-color: #34495e;}\n"; 
  ptr += ".button-off:active {background-color: #2c3e50;}\n"; 
  ptr += "p {font-size: 16px;color: #555;margin-bottom: 10px;}\n"; 
  ptr += "</style>\n"; 
  ptr += "</head>\n"; 
  ptr += "<body>\n"; 
  ptr += "<h1>ESP8266 Web Server</h1>\n"; 
  ptr += "<h3>Abdo Al Sayed</h3>\n"; 

  // --- LED1 control ---
  if (LED1) { 
    ptr += "<p>BLUE LED: ON</p><a class=\"button button-off\" href=\"/led1off\">Turn OFF</a>\n"; 
  } else { 
    ptr += "<p>BLUE LED: OFF</p><a class=\"button button-on\" href=\"/led1on\">Turn ON</a>\n"; 
  } 

  // --- LED2 control ---
  if (LED2) { 
    ptr += "<p>RED LED: ON</p><a class=\"button button-off\" href=\"/led2off\">Turn OFF</a>\n"; 
  } else { 
    ptr += "<p>RED LED: OFF</p><a class=\"button button-on\" href=\"/led2on\">Turn ON</a>\n"; 
  } 

  // --- LED3 control ---
  if (LED3) { 
    ptr += "<p>RED LED: ON</p><a class=\"button button-off\" href=\"/led3off\">Turn OFF</a>\n"; 
  } else { 
    ptr += "<p>RED LED: OFF</p><a class=\"button button-on\" href=\"/led3on\">Turn ON</a>\n"; 
  } 

  ptr += "</body>\n"; 
  ptr += "</html>\n"; 
  return ptr; 
}
