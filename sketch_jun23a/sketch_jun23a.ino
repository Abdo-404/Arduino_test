#define REMOTEXY_MODE__ESP8266_HARDSERIAL_CLOUD
#include <RemoteXY.h> 
#define REMOTEXY_SERIAL Serial 
#define REMOTEXY_SERIAL_SPEED 115200 
#define REMOTEXY_WIFI_SSID "Emergency" 
#define REMOTEXY_WIFI_PASSWORD "Emergency" 
#define REMOTEXY_CLOUD_SERVER "cloud.remotexy.com" 
#define REMOTEXY_CLOUD_PORT 6376 
#define REMOTEXY_CLOUD_TOKEN "8c6b855ed8c1b5855040d1f5657ec90c" 
#define REMOTEXY_ACCESS_PASSWORD "Emergency" 
#pragma pack(push, 1) 
uint8_t RemoteXY_CONF[] = 
  { 255,1,0,0,0,21,0,8,163,1,
  1,5,1,54,61,45,1,24,69,109,
  101,114,103,101,110,99,121,0 }; 
struct { 
uint8_t Emergency; 
uint8_t connect_flag;
} RemoteXY; 
#pragma pack(pop) 
#define PIN_EMERGENCY 13
void setup()  { 
RemoteXY_Init ();  
pinMode (PIN_EMERGENCY, OUTPUT);} 
void loop()  {  
RemoteXY_Handler (); 
digitalWrite(PIN_EMERGENCY, (RemoteXY.Emergency==0)?LOW:HIGH);}
