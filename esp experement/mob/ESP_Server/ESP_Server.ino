#include <SPI.h>
#include <ESP8266WiFi.h>
String myString="";
char ssid[] = "we";  //Name of your WiFi network              
char pass[] = "Abd_123#";  //Password of your WiFi network               
WiFiServer server(80);   
void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, pass);            //Connects to network     
  while (WiFi.status() != WL_CONNECTED) {  //If not connected to network
    Serial.println("Not Connected!");      //Print this
    delay(500);
  }
  Serial.println("Connected!"); //When connected print this
  server.begin();                   //Starts server      
}

void loop () {
  WiFiClient client = server.available();
  if (client) {
    if (client.connected()) {
      String request = client.readStringUntil('\r'); 
        if(request != "-1"&&request != ""){     //same as if(Serial.available())
          int data = request.toInt();  //Turns data to integer
          if(data>31){  //Filters none needed data
            char c = data;  //Converts data to readable string
            myString+=c; //Combines string to form one command
          }
          if(data==13){  //When done recieving data
            Serial.println(myString);
            myString="";  //Erases old data
          }  
        }
      client.println(Serial.read());
    }         
  }
}
