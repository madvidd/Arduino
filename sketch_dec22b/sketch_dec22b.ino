#include<Servo.h>
Servo servo1;
int pot=A5;
int x;
void setup() {
  // put your setup code here, to run once:
servo1.attach(3);
}
void loop() {
  // put your main code here, to run repeatedly:
x=analogRead(pot);
servo1.write(x);
}
