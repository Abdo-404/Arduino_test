/* 
   -- New -- 
    
   This source code of graphical user interface  
   has been generated automatically by RemoteXY editor. 
   To compile this code using RemoteXY library 2.3.3 or later version  
   download by link http://remotexy.com/en/library/ 
   To connect using RemoteXY mobile app by link http://remotexy.com/en/download/                    
     - for ANDROID 4.1.1 or later version; 
     - for iOS 1.2.1 or later version; 
     
   This source code is free software; you can redistribute it and/or 
   modify it under the terms of the GNU Lesser General Public 
   License as published by the Free Software Foundation; either 
   version 2.1 of the License, or (at your option) any later version.     
*/ 

////////////////////////////////////////////// 
//        RemoteXY include library          // 
////////////////////////////////////////////// 

// RemoteXY select connection mode and include library  
#define REMOTEXY_MODE__ESP8266_HARDSERIAL_CLOUD

#include <RemoteXY.h> 

// RemoteXY connection settings  
#define REMOTEXY_SERIAL Serial 
#define REMOTEXY_SERIAL_SPEED 115200 
#define REMOTEXY_WIFI_SSID "Vodafone_ADSL" 
#define REMOTEXY_WIFI_PASSWORD "01020755208" 
#define REMOTEXY_CLOUD_SERVER "cloud.remotexy.com" 
#define REMOTEXY_CLOUD_PORT 6376 
#define REMOTEXY_CLOUD_TOKEN "9f257103a8adfd7cf32525d2e98f3ff5" 


// RemoteXY configurate   
#pragma pack(push, 1) 
uint8_t RemoteXY_CONF[] = 
  { 255,2,0,13,0,51,0,8,166,1,
  2,1,1,2,35,16,31,135,8,8,
  49,0,48,0,1,4,44,1,18,18,
  31,8,79,78,0,67,5,1,21,61,
  10,8,149,11,66,129,0,34,61,10,
  1,31,65,36,35,1,9,9 }; 
   
// this structure defines all the variables of your control interface  
struct { 

    // input variable
  uint8_t SAFETY; // =1 if switch ON and =0 if OFF 
  uint8_t START; // =1 if button pressed, else =0 

    // output variable
  char TEXT[11];  // string UTF8 end zero 
  int8_t LEVEL; // =0..100 level position 
  uint8_t LED_r; // =0..255 LED Red brightness 

    // other variable
  uint8_t connect_flag;  // =1 if wire connected, else =0 

} RemoteXY; 
#pragma pack(pop) 

///////////////////////////////////////////// 
//           END RemoteXY include          // 
///////////////////////////////////////////// 

#define PIN_SAFETY 7
#define PIN_START 13


void setup()  
{ 
  RemoteXY_Init ();  
   
  pinMode (PIN_SAFETY, OUTPUT);
  pinMode (PIN_START, OUTPUT);
   
  // TODO you setup code 
   
} 

void loop()  
{  
  RemoteXY_Handler (); 
   
  digitalWrite(PIN_SAFETY, (RemoteXY.SAFETY==0)?LOW:HIGH);
  digitalWrite(PIN_START, (RemoteXY.START==0)?LOW:HIGH);
   
  // TODO you loop code 
  // use the RemoteXY structure for data transfer 


}
