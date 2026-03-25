const int led = 13;
const int interrupt_pin = 2;
int i=0;
void interrupt_function ()
{
digitalWrite(led, HIGH);
}
void setup()
{
Serial.begin(9600);
pinMode (interrupt_pin, INPUT_PULLUP);
pinMode (led, INPUT);
attachInterrupt (digitalPinToInterrupt (interrupt_pin), interrupt_function, LOW);
}
void loop(){
digitalWrite(led, LOW);
Serial.println(i);
i++;
}
