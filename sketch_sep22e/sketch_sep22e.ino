#include<LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
int s=1;
int key1=8;
int key2=9;
int LED=11;
int key3=10;
int x=0;
int i;
void setup() {
  // put your setup code here, to run once:
lcd.begin(16,2);
pinMode(key1,INPUT);
digitalWrite(key1,1);
pinMode(key2,INPUT);
digitalWrite(key2,1);
pinMode(LED,OUTPUT);
pinMode(key3,INPUT);
digitalWrite(key3,1);
while(s){
if(digitalRead(key1)==0){
  delay(300);
  x++;
}
if(digitalRead(key2)==0){
  delay(300);
  x--;
  if(i<0){
    x=0;
  }  
}
lcd.print(x);
delay(100);
lcd.clear();
if(digitalRead(key3)==0){
  delay(300);
  s=0;
}
}
for(i=0;i<x;i++){
digitalWri2te(LED,1);
delay(1000);
digitalWrite(LED,0);
delay(1000);
}
}

void loop() {
  // put your main code here, to run repeatedly:

}

