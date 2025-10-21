#include<Servo.h>
Servo servo1;
int key1=2;
int key2=4;
void setup() {
  // put your setup code here, to run once:
servo1.attach(3);
digitalWrite(key1,1);
digitalWrite(key2,1);
}

void loop() {
  // put your main code here, to run repeatedly:
if(digitalRead(key1)==0){
servo1.write(90);
}
if(digitalRead(key2)==0){
servo1.write(180);
}
if(digitalRead(key1)==1){
if(digitalRead(key2)==1){
servo1.write(0);
}
}
}
