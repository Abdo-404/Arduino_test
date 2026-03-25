#include <SPI.h>
#include <ESP8266WiFi.h>
String myString="";
char ssid[] = "we";  //Name of your WiFi network              
char pass[] = "Abd_123#";  //Password of your WiFi network
IPAddress server(192,168,251,84);  //connect to reserved Ip address for your server      
WiFiClient client;
void setup() {
  Serial.begin(115200);               
  WiFi.begin(ssid, pass);     //Connects to network       
  while (WiFi.status() != WL_CONNECTED) { //If not connected to network
    Serial.println("Not Connected!");     //Print this
    delay(500);
  }
  Serial.println("Connected!");  //When connected print this
}

void loop () {
  client.connect(server, 80);    //Connects to server host 
  client.println(Serial.read());  //sends message for debugging
  String answer = client.readStringUntil('\r'); //recieves and reads server data
    if(answer != "-1"&&answer != ""){     //same as if(Serial.available())
      int data = answer.toInt();  //Turns data to integer
      if(data>31){  //Filters none needed data
        char c = data;  //Converts data to readable string
        myString+=c; //Combines string to form one command
      }
      if(data==13){  //When done recieving data
        Serial.println(myString);
        myString="";  //Erases old data
      }  
    }
}
