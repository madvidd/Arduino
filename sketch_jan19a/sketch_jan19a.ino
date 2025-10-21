#include<SoftwareSerial.h>
SoftwareSerial Bluetooth(2,3);
int LED=4;
char x;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
Bluetooth.begin(9600);
pinMode(LED,OUTPUT);
}
void loop() {
  // put your main code here, to run repeatedly:
if(Bluetooth.available()){
  x=Bluetooth.read();
  Serial.write(x);
}
if(Serial.available()){
  Bluetooth.write(Serial.read());
}
if (x=='a'){
digitalWrite(LED,1);
}
if (x=='b'){
digitalWrite(LED,0);
}
}
