#include<LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
int key1=8;
int key2=9;
int i=0;
void setup() {
  // put your setup code here, to run once:
lcd.begin(16,2);
pinMode(key1,INPUT);
digitalWrite(key1,1);
pinMode(key2,INPUT);
digitalWrite(key2,1);
}

void loop() {
  // put your main code here, to run repeatedly:
if(digitalRead(key1)==0){
  delay(300);
  i++;
}
if(digitalRead(key2)==0){
  delay(300);
  i--;
  if(i<0){
    i=0;
  }
}
lcd.print(i);
delay(100);
lcd.clear();
}
