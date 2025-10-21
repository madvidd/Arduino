#include <Keypad.h>
#include<LiquidCrystal.h>
LiquidCrystal lcd(0,1,10,11,12,13);
char a;
int n;
String s;
int c;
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
lcd.begin(16,2);

}
void loop() {
lcd.print("Put A to start:");
 delay(100);
  lcd.clear();
a=customkeypad.getKey();

if(a=='A'){

  c=1;
  s=" ";
  n=0;
while(c){


a=customkeypad.getKey();
if(a){
if(a=='B'){
  c=0;
  if(n==1234){
  lcd.print("Password=true");
  delay(1500);
  lcd.clear();
}
if(n!=1234){
  lcd.print("Password=false");
  delay(1500);
  lcd.clear();
}
}
if(a=='C'){
  s=" ";
  a=' ';
  lcd.print("   Cleared");
  delay(1500);
  lcd.clear();
}
s=s+a;
n=s.toInt();

}

lcd.print("Password: ");
lcd.print(n);
lcd.setCursor(0,1);
lcd.print("B=check ,C=clear");
delay(100);
lcd.clear();
}
}

}
