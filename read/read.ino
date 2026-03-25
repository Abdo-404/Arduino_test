void setup() {

  pinMode(13, OUTPUT);      
  Serial.begin(9600);      
}

void loop() {
 if(Serial.available()) {
    char data_rcvd = Serial.read();
   if(data_rcvd == '1') digitalWrite(13, HIGH);  
    if(data_rcvd == '0') digitalWrite(13, LOW);   
 }
Serial.write('2');   
delay(500);
Serial.write('3');                           
delay(500);
}
