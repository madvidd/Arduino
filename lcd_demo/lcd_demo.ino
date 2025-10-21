#include <LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
byte Heart[]={B00000,B010101,B11111,B11111,B01110,B00100,B00000,B00000};
byte smiley[8]={B00000,B10001,B00000,B00000,B10001,B01110,B00000,B00000};
void setup() {
lcd.createChar(0,Heart);
lcd.createChar(1,smiley);
lcd.begin(16,2);
lcd.setCursor(2,0);
lcd.print("LCD Tutorial");
delay(300);
lcd.setCursor(0,0);
lcd.write(byte(1));
delay(300);
lcd.setCursor(15,0);
lcd.write(byte(1));
delay(300);
lcd.setCursor(4,1);
lcd.print("Welcome");
}
void loop() {
delay(300);
lcd.setCursor(0,1);
lcd.write(byte(0));
lcd.setCursor(15,1);
lcd.write(byte(0));

}
