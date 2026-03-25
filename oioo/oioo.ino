#define REMOTEXY_MODE__ESP8266_HARDSERIAL_POINT
#include <RemoteXY.h> 
#define REMOTEXY_SERIAL Serial 
#define REMOTEXY_SERIAL_SPEED 115200 
#define REMOTEXY_WIFI_SSID "RemoteXY" 
#define REMOTEXY_WIFI_PASSWORD "12345678" 
#define REMOTEXY_SERVER_PORT 6377 
#define REMOTEXY_ACCESS_PASSWORD "12345678"  
#pragma pack(push, 1) 
uint8_t RemoteXY_CONF[] = 
  { 255,2,0,1,0,34,0,8,24,1,
  2,0,2,4,59,33,177,16,24,24,
  49,0,48,0,1,5,16,65,32,32,
  31,24,79,78,0,65,28,24,43,16,
  16 }; 
  struct {
  uint8_t SAFETY;
  uint8_t START;
  uint8_t LED_r;
  uint8_t connect_flag;}
  RemoteXY; 
#pragma pack(pop) 
#define PIN_SAFETY 13
#define PIN_START 12
void setup()  { 
  RemoteXY_Init ();  
  pinMode (PIN_SAFETY, OUTPUT);
  pinMode (PIN_START, OUTPUT);} 
void loop()  {  
  RemoteXY_Handler (); 
  digitalWrite(PIN_SAFETY, (RemoteXY.SAFETY==0)?HIGH:LOW);
  digitalWrite(PIN_START, (RemoteXY.START==0)?HIGH:LOW);
   if (RemoteXY.SAFETY==1){ RemoteXY.LED_r =(RemoteXY.START==1)?255:0;}
else { RemoteXY.LED_r = 0;}}
