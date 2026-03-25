int i,T,t;
float p; 
void setup() {
pinMode(A0,INPUT);
pinMode(9,OUTPUT);
pinMode(10,OUTPUT);
Serial.begin(9600);
i=0;//caunt
T=70;//division of quarter sine wave
t=70;//peridec time
p=1;//amp
}

void loop() {
//T=analogRead(A0)*0.97;
p=analogRead(A0)*0.00097;
for (i=0;i<=T;i++){
digitalWrite(9,HIGH);
digitalWrite(10,LOW);
delayMicroseconds(p*i/2);
digitalWrite(9,LOW);
digitalWrite(10,LOW);
delayMicroseconds(t-p*i/2);
}
for (i=T;i>=0;i--){
digitalWrite(9,HIGH);
digitalWrite(10,LOW);
delayMicroseconds(p*i/2);
digitalWrite(9,LOW);
digitalWrite(10,LOW);
delayMicroseconds(t-p*i/2);
}
digitalWrite(9,LOW);
digitalWrite(10,LOW);
for (i=0;i<=T;i++){
digitalWrite(9,LOW);
digitalWrite(10,HIGH);
delayMicroseconds(p*i/2);
digitalWrite(9,LOW);
digitalWrite(10,LOW);
delayMicroseconds(t-p*i/2);
}
for (i=T;i>=0;i--){
digitalWrite(9,LOW);
digitalWrite(10,HIGH);
delayMicroseconds(p*i/2);
digitalWrite(9,LOW);
digitalWrite(10,LOW);
delayMicroseconds(t-p*i/2);
}
digitalWrite(9,LOW);
digitalWrite(10,LOW);
Serial.println(p);
}
