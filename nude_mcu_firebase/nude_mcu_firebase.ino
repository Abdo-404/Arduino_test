#include <ESP8266WiFi.h>                                               
#include <FirebaseArduino.h>                                        
 
#define FIREBASE_HOST "zeka-ddb95-default-rtdb.firebaseio.com"              // the project name address from firebase id
#define FIREBASE_AUTH "4myiO31B8C9u4q64LuxbkVu4ZK3H1ImOUSN7VYk2"       // the secret key generated from firebase
#define WIFI_SSID "WE"                                          
#define WIFI_PASSWORD "M0583020911m"                                  
 
String LED1 = "";  
String LED2 = "";                                                     // led status received from firebase
int led_1 = 2;  
int led_2 = 16;  
                                                              
void setup() 
{
  Serial.begin(9600);
  delay(1000);    
  pinMode(led_1, OUTPUT); 
  pinMode(led_2, OUTPUT);                 
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);                               
  Serial.print("Connecting to ");
  Serial.print(WIFI_SSID);
  while (WiFi.status() != WL_CONNECTED) 
  {
    Serial.print(".");
    delay(500);
  }
  Serial.println();
  Serial.print("Connected to ");
  Serial.println(WIFI_SSID);
  Firebase.begin(FIREBASE_HOST, FIREBASE_AUTH);                  // connect to firebase
  Firebase.setString("LED_1", "0");                       //send initial string of led status
  Firebase.setString("LED_2", "0");                       //send initial string of led status
}
 
void loop() 
{
  LED1 = Firebase.getString("LED_1");                                      // get ld status input from firebase
  if (LED1 == "1") 
  {                                                          // compare the input of led status received from firebase
    Serial.println("Led 1 Turned ON");                                                        
    digitalWrite(led_1, HIGH);                                                         // make external led ON
  } 
  else if (LED1 == "0") 
  {                                                  // compare the input of led status received from firebase
    Serial.println("Led 1 Turned OFF");
    digitalWrite(led_1, LOW);                                                         // make external led OFF
  }
  else 
  {
    Serial.println("Command Error 1! Please send ON/OFF");
    Serial.println(LED1);
    Firebase.begin(FIREBASE_HOST, FIREBASE_AUTH);                  // connect to firebase
    Firebase.setString("LED_1", "0");                       //send initial string of led status
  }
  LED2 = Firebase.getString("LED_2");                                      // get ld status input from firebase
  if (LED2 == "1") 
  {                                                          // compare the input of led status received from firebase
    Serial.println("Led 2 Turned ON");                                                        
    digitalWrite(led_2, HIGH);                                                         // make external led ON
  } 
  else if (LED2 == "0") 
  {                                                  // compare the input of led status received from firebase
    Serial.println("Led 2 Turned OFF");
    digitalWrite(led_2, LOW);                                                         // make external led OFF
  }
  else 
  {
    Serial.println("Command Error 2! Please send ON/OFF");
    Serial.println(LED2);
    Firebase.begin(FIREBASE_HOST, FIREBASE_AUTH);                  // connect to firebase
    Firebase.setString("LED_2", "0");                       //send initial string of led status
  }
}
