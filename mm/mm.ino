#include<SoftwareSerial.h>
SoftwareSerial Bluetooth(12,13);
char x;
int motor11=4;
int motor12=5;
int motor21=6;
int motor22=7;
int motor31=8;
int motor32=9;
int motor41=10;
int motor42=11; 
void setup() {
Bluetooth.begin(9600);
Serial.begin(9600);
pinMode(motor11,OUTPUT);
pinMode(motor12,OUTPUT);
pinMode(motor21,OUTPUT);
pinMode(motor22,OUTPUT);
pinMode(motor31,OUTPUT);
pinMode(motor32,OUTPUT);
pinMode(motor41,OUTPUT);
pinMode(motor42,OUTPUT);
}
void loop() {
if(Bluetooth.available()){
  x=Bluetooth.read();
  Serial.write(x);
}
if(Serial.available()){
  Bluetooth.write(Serial.read());
}
if (x=='a'){
digitalWrite(motor11,1);
digitalWrite(motor12,0);
digitalWrite(motor21,1);
digitalWrite(motor22,0);
digitalWrite(motor31,1);
digitalWrite(motor32,0);
digitalWrite(motor41,1);
digitalWrite(motor42,0);
}
if (x=='b'){
digitalWrite(motor11,0);
digitalWrite(motor12,1);
digitalWrite(motor21,0);
digitalWrite(motor22,1);
digitalWrite(motor31,0);
digitalWrite(motor32,1);
digitalWrite(motor41,0);
digitalWrite(motor42,1);
}
if (x=='c'){
digitalWrite(motor11,1);
digitalWrite(motor12,0);
digitalWrite(motor21,1);
digitalWrite(motor22,0);
digitalWrite(motor31,1);
digitalWrite(motor32,1);
digitalWrite(motor41,1);
digitalWrite(motor42,1);
}
if (x=='d'){
digitalWrite(motor11,1);
digitalWrite(motor12,1);
digitalWrite(motor21,1);
digitalWrite(motor22,1);
digitalWrite(motor31,1);
digitalWrite(motor32,0);
digitalWrite(motor41,1);
digitalWrite(motor42,0);
}
if (x=='s'){
digitalWrite(motor11,0);
digitalWrite(motor12,0);
digitalWrite(motor21,0);
digitalWrite(motor22,0);
digitalWrite(motor31,0);
digitalWrite(motor32,0);
digitalWrite(motor41,0);
digitalWrite(motor42,0);
}
}
