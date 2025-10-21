#include <LiquidCrystal.h>
LiquidCrystal lcd(43,45,47,49,51,53);
// RS,EN,D4-S7
void setup() {
lcd.begin(16,2);
//dimentions   width,height
}
void loop() {
lcd.print("Mohamamd");
lcd.setCursor(0,0);
delay(100);
for(int i=0;i<16;i++){
lcd.scrollDisplayRight();
delay(300);
}
}
