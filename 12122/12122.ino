#include<Servo.h>
Servo servo1;
int key1=2;
int key2=4;
int x;
void setup() {
servo1.attach(3);
digitalWrite(key1,1);
digitalWrite(key2,1);
}

void loop() {
if(digitalRead(key1)==0){
x++;
delay(20);
servo1.write(x);
z=servo1.read();
}
if(digitalRead(key2)==0){
x--;
delay(20);
servo1.write(x);
if(x<0){
x=0;
}
}

}
