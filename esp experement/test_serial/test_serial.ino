void setup() {
  Serial.begin(115200);
}

void loop() {
  if (Serial.available()>0){
//String ana = Serial.readStringUntil('\n');
//int ans = ana.toInt();
Serial.println(Serial.readStringUntil('\n'));}
}
