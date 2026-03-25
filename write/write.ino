void setup() {
  Serial.begin(9600);       // initialize UART with baud rate of 9600 bps

}

void loop() {/*
    if (Serial.available()) {
      char data_rcvd = Serial.read();   // read one byte from serial buffer and save to data_rcvd
  
      if (data_rcvd == '1') digitalWrite(13, HIGH); // switch LED On
      if (data_rcvd == '0') digitalWrite(13, LOW);  // switch LED Off
    }*/
   if(Serial.available()) {
      char data_rcvd = Serial.read();
     if(data_rcvd == '2') Serial.write('0');  // switch LED On
     if(data_rcvd == '3') Serial.write('1');  // switch LED Off
   }
   //int x=analogRead(A5);
   //Serial.println(x);

}
