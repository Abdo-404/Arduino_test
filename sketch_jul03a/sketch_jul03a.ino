#define REMOTEXY_MODE__ESP8266_HARDSERIAL_POINT
#include <RemoteXY.h> 
#define REMOTEXY_SERIAL Serial 
#define REMOTEXY_SERIAL_SPEED 115200 
#define REMOTEXY_WIFI_SSID "RemoteXY" 
#define REMOTEXY_WIFI_PASSWORD "12345678" 
#define REMOTEXY_SERVER_PORT 6377
#pragma pack(push, 1) 
uint8_t RemoteXY_CONF[] = 
  { 255,3,0,4,0,55,0,8,24,0,
  1,5,69,32,30,30,1,31,62,0,
  1,5,1,32,30,30,1,31,60,0,
  2,0,32,15,36,16,203,31,31,31,
  68,0,82,0,65,29,43,40,14,14,
  65,18,78,9,14,14,65,18,9,9,
  14,14 };
struct {
  uint8_t button_2; // =1 if button pressed, else =0 
  uint8_t button_3; // =1 if button pressed, else =0 
  uint8_t reverse; // =1 if switch ON and =0 if OFF 
  uint8_t LED_1_r; // =0..255 LED Red brightness 
  uint8_t LED_1_b; // =0..255 LED Blue brightness 
  uint8_t LED_2_g; // =0..255 LED Green brightness 
  uint8_t LED_3_g; // =0..255 LED Green brightness
  uint8_t connect_flag;  // =1 if wire connected, else =0 
} RemoteXY; 
#pragma pack(pop) 
#define PIN_BUTTON_2 2
#define PIN_BUTTON_3 3
#define PIN_SWITCH_4 4
#define PIN_SWITCH_5 5
void setup()  
{ 
  RemoteXY_Init ();
  pinMode (PIN_BUTTON_2, OUTPUT);
  pinMode (PIN_BUTTON_3, OUTPUT);
  pinMode (PIN_SWITCH_4, OUTPUT);
  pinMode (PIN_SWITCH_5, OUTPUT);
} 
void loop()  
{  
  RemoteXY_Handler ();
  digitalWrite(PIN_BUTTON_2, (RemoteXY.button_2==0)?LOW:HIGH);
  digitalWrite(PIN_BUTTON_3, (RemoteXY.button_3==0)?LOW:HIGH);
  digitalWrite(PIN_SWITCH_4, (RemoteXY.reverse==0)?LOW:HIGH);
  digitalWrite(PIN_SWITCH_5, (RemoteXY.reverse==0)?LOW:HIGH);
RemoteXY.LED_1_r = (digitalRead(PIN_SWITCH_4)==HIGH)?255:0;
RemoteXY.LED_1_b = (digitalRead(PIN_SWITCH_5)==LOW)?255:0;
RemoteXY.LED_2_g = (digitalRead(PIN_BUTTON_2)==HIGH)?255:0;
RemoteXY.LED_3_g = (digitalRead(PIN_BUTTON_3)==HIGH)?255:0;
}
