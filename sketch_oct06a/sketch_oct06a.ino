#include<LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
int output=8;
int input=9;
int LED=10;
int Motor11=11;
int Motor12=12;
int x;
int y;
void setup() {
  // put your setup code here, to run once:
lcd.begin(16,2);
pinMode(output,OUTPUT);
pinMode(input,INPUT);
pinMode(Motor11,OUTPUT);
pinMode(Motor12,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(output,1);
delayMicroseconds(20);
digitalWrite(output,0);
x=pulseIn(input,1);
y=x * (0.017);
lcd.print(y);
delay(300);
lcd.clear();
if(y<10){
  digitalWrite(Motor11,1);
  digitalWrite(Motor12,0);
}
if(y>10){
  digitalWrite(Motor11,1);
  digitalWrite(Motor12,1);
}
}
