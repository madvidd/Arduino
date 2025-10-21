#include <SoftwareSerial.h>
SoftwareSerial Bluetooth(26,28);
char x;
void setup() {
  // put your setup code here, to run once:
Bluetooth.begin(9600);
Serial.begin(9600);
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
}
