#include <SoftwareSerial.h>                     //including library of Serial
SoftwareSerial RFID = SoftwareSerial(3,2);     //name the serial and configure its TX & RX pins
int data[14];                                  //array variable to store the data of the tag
int cont,val,i;                         //integer variable to count and store a value temporarily
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);                            //start the Serial with rate 9600
}

void loop() {
  // put your main code here, to run repeatedly:
RFID.begin(9600);
//RFID.write(2);
//RFID.write(48);
//RFID.write(48);
//RFID.write(48);
//RFID.write(48);
//RFID.write(49);
//RFID.write(54);
//RFID.write(54);
//RFID.write(55);
//RFID.write(56);
//RFID.write(65);
//RFID.write(70);
//RFID.write(66);
//RFID.write(3);
delay(1000);
while (RFID.available() > 0){                    //check if there is data in the serial
    val = RFID.read();                          //get and store the data
    if (val == 2) {                             //check if the data is 2 which is the start of the data
      cont = 0;                                 //Zero counter
      Serial.println("");
      Serial.println("read");                   //print in serial monitor
      }
      Serial.print(val);                        //print in serial monitor
      Serial.print(" ");                        //print a space in serial monitor
    data[cont++] = val;                         //store the data in array form
    if (val == 3 ) {                             //check if the data is 3 which is the end of the data
      RFID.end();
      Serial.println("");                       //print a new line in serial monitor
      for (i = 3; i <= 10; ++i) {               //take only the useful data
        Serial.print(char(data[i]));            //print in serial monitor
        }
    }
}
for (i = 0; i < 14; ++i) {               //take only the useful data
        Serial.println(data[i]);
        RFID.write(data[i]);
}
}
