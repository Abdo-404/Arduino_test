  #include <LiquidCrystal.h>
  LiquidCrystal lcd(2,4,5,6,7,8);
  
  #include <SoftwareSerial.h>
  SoftwareSerial ssrfid = SoftwareSerial(0,1); 
  int buffer[14],*msg_data_tag;
  
  int index,ssvalue,i,a,b;
  bool x;
  String pass="00000000",acc="00C9E2F2";

void setup() {
  
 pinMode(3,INPUT);
 pinMode(13,OUTPUT);
 pinMode(9,OUTPUT);
 
 ssrfid.begin(9600);
 ssrfid.listen();
 
 lcd.begin(16,2);
 lcd.setCursor(0,0);
 lcd.print(" Automatic Door");
 delay(3000);
 lcd.clear();
 
 a=0;
 b=0;
 x=false;

 cli();
 TCCR2A=0;
 TCCR2B=0;
 TCCR2B |= B00000100;
 TIMSK2 |= B00000010;
 sei();
}

ISR(TIMER2_COMPA_vect){
  TCNT1=0; 
  b++;
  if (b>=1000){b=0;}
}

void interrupt0(){
  digitalWrite(13,LOW);
}
void interrupt1(){
  digitalWrite(13,HIGH);
  if(a>0){
    a--;
    x=true;
  }
}

void loop() {
  
  ssrfid.begin(9600);

  digitalWrite(9,LOW);
  
  lcd.setCursor(0,0);
  lcd.print("   Use your tag ");
  lcd.setCursor(0,1);
  lcd.print(a);
  lcd.setCursor(2,1);
  lcd.print("people in room");
  
  attachInterrupt(1,interrupt1,RISING);
  attachInterrupt(1,interrupt0,FALLING);
    
  if (x==true){
    x=false;
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("   Exit");
    digitalWrite(9,HIGH);
    delay(1000);
  }
  
  if (a>=10&&b>=500){
    digitalWrite(13,HIGH);
  }else{
    digitalWrite(13,LOW);
   }
  
  if (ssrfid.available() > 0){
    ssvalue = ssrfid.read();
    if (ssvalue == 2) { 
    index = 0;
    }
    
  buffer[index++] = ssvalue; 
    
    if (ssvalue == 3 ) {
      msg_data_tag = buffer + 3;
      for (i = 0; i < 8; ++i) {
        pass[i] = char(msg_data_tag[i]);
        }
      ssrfid.end();
      if (pass==acc){
        if(a<10){
          a++;
          lcd.clear();
          lcd.print("   Passing");
          digitalWrite(9,HIGH);
          delay(1000);
        }else{
        lcd.clear();
        lcd.print("   Overload");
        delay(1000);
        }
      }else{
        lcd.clear();
        lcd.print("   Error ");
        delay(1000);
        }
    }
  }
}
