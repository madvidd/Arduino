#include <Keypad.h>
char a;
int LED1=10;
int LED2=11;
char keys[4][4]={
  {'1','2','3','A'},
  {'4','5','6','B'},
  {'7','8','9','C'},
  {'*','0','#','D'}
};
byte rowpins[4]={2,3,4,5};
byte colpins[4]={6,7,8,9};
Keypad customkeypad=Keypad(makeKeymap(keys),rowpins,colpins,4,4);
void setup() {
  // put your setup code here, to run once:
pinMode(LED1,OUTPUT);
pinMode(LED2,OUTPUT);
}
void loop() {
  // put your main code here, to run repeatedly:
a=customkeypad.getKey();
if(a=='1'){
digitalWrite(LED1,1);
}
if(a=='2'){
digitalWrite(LED1,0);
}
if(a=='3'){
digitalWrite(LED2,1);
}
if(a=='4'){
digitalWrite(LED2,0);
}
}
