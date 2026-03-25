//#include <LiquidCrystal.h>
//LiquidCrystal lcd(2,3,5,6,7,8);

#include <Servo.h>
Servo myServo; 

#include <SoftwareSerial.h>
SoftwareSerial ssrfid = SoftwareSerial(10,A3); 
int buffer[14],*msg_data_tag;

int index,ssvalue,i,pos=90;
String pass="00000000",acc="00C9E2F2";

void setup() {
 Serial.begin(9600);
 ssrfid.begin(9600);
 ssrfid.listen();
 myServo.attach(3);
 myServo.write(pos);
// lcd.begin(16,2);
// lcd.setCursor(0,0);
// lcd.print(" Automatic Door");
// lcd.setCursor(0,1);
// lcd.print("   Using RFID");
// delay(3000);
// lcd.clear();
}

void loop() {
//lcd.setCursor(0,0);
//lcd.print("   Use your tag ");

for(;pos>=90;pos--){
  myServo.write(pos);
  delay(10);
  }
  
  if (ssrfid.available() > 0){
    ssvalue = ssrfid.read();
    if (ssvalue == 2) { 
      index = 0;
      Serial.println("read");
      }
    buffer[index++] = ssvalue; 
    if (ssvalue == 3 ) {
      msg_data_tag = buffer + 3;
      for (i = 0; i < 8; ++i) {
        Serial.print(char(msg_data_tag[i]));
        pass[i] = char(msg_data_tag[i]);
        }
      Serial.println("");
      if (pass==acc){
//        lcd.clear();
//        lcd.print("   Passing ");
        Serial.println("good");
        for(;pos<=180;pos++){
          myServo.write(pos);
          delay(10);
          }
        ssrfid.end();
        delay(3000);
//        lcd.clear();
        }else{
        Serial.println("bad");
//        lcd.clear();
//        lcd.print("   Error ");
        ssrfid.end();
        delay(1000);
//        lcd.clear();
        }
        ssrfid.begin(9600);
    }
  }
}
