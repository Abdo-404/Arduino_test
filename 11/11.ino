#define REMOTEXY_SERIAL Serial
#define REMOTEXY_SERIAL_SPEED 115200
#define REMOTEXY_WIFI_SSID "RemoteXY"
#define REMOTEXY_WIFI_PASSWORD ""
#define REMOTEXY_SERVER_PORT 6377  
#pragma pack(push, 1)
uint8_t RemoteXY_CONF[] =
  { 255,2,0,0,0,31,0,10,24,0,
  2,1,2,40,96,15,31,1,6,6,
  50,0,50,0,2,1,2,8,96,15,
  31,1,6,6,49,0,49,0 };
  struct {
  uint8_t N2; 
  uint8_t N1;
  uint8_t connect_flag;
  } RemoteXY;
#pragma pack(pop)
#define PIN_N2 3
#define PIN_N1 2

void setup()
{
  RemoteXY_Init (); 
  pinMode (PIN_N2, OUTPUT);
  pinMode (PIN_N1, OUTPUT); 
}
void loop() 
{ 
  RemoteXY_Handler ();
  digitalWrite(PIN_N2, (RemoteXY.N2==0)?LOW:HIGH);
  digitalWrite(PIN_N1, (RemoteXY.N1==0)?LOW:HIGH);
}
