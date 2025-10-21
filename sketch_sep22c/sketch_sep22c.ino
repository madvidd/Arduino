#include<LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
int x;
void setup() {
  // put your setup code here, to run once:
lcd.begin(16,2);
}

void loop() {
  // put your main code here, to run repeatedly:
x=analogRead(A0);
lcd.print(x);
delay(100);
lcd.clear();
}
