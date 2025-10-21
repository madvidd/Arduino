#include <Keypad.h>
char a;
int n=10;
String s;
int LED1=10;
int c=1;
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
}
void loop() {
  // put your main code here, to run repeatedly:
a=customkeypad.getKey();
if(a){
  s=s+a;
  n=s.toInt();
}
if(a=='A'){
while(c){
if(a=='C'){
  s=" ";
  digitalWrite(LED1,0);
}
if(n==1234){
  if(a=='B'){
digitalWrite(LED1,1);
  }
}
}
}
