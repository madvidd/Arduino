#include <LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
//creates an array of 8 charachters each one for each of rows
byte Heart[]={B00000,B010101,B11111,B11111,B01110,B00100,B00000,B00000};
byte smiley[8]={B00000,B10001,B00000,B00000,B10001,B01110,B00000,B00000};
void setup() {
Serial.begin(9600);
lcd.begin(16,2);
//lcd.print() and lcd.setCursor() and lcd.clear():
lcd.setCursor(2,0);
lcd.print("LCD Tutorial");
lcd.setCursor(4,1);
lcd.print(255,BIN);
//we can use char or byte or int or long or string for the first amount(data)
//we can use BIN or DEC or OCT OR HEX for the first one(Base)  
delay(5000);
lcd.clear();
//lcd.home():
delay(400);
lcd.home();
lcd.print("H");
delay(400);
lcd.home();
lcd.print("e");
delay(400);
lcd.home();
lcd.print("l");
delay(400);
lcd.home();
lcd.print("l");
delay(400);
lcd.home();
lcd.print("o");
delay(5000);
lcd.clear();
//lcd.write
lcd.write('x');
delay(5000);
lcd.clear();
//lcd.cursor() and lcd.noCursor() and lcd.blink() and lcd.noBlink():
lcd.print("Hi");
lcd.cursor();
delay(1000);
lcd.noCursor();
lcd.cursor();
delay(1000);
lcd.noCursor();
delay(5000);
lcd.clear();
lcd.print("Hi");
lcd.blink();
delay(1000);
lcd.noBlink();
lcd.blink();
delay(1000);
lcd.noBlink();
delay(5000);
lcd.clear();
//lcd.display() and lcd.noDisplay():
lcd.print("Hello");
lcd.cursor();
delay(3000);
lcd.noDisplay();
delay(3000);
lcd.display();
delay(5000);
lcd.clear();
lcd.noCursor();
//lcd.scrollDisplayLeft() and lcd.scrollDisplayRight(): 
lcd.print("Hello");
for(int i=0;i<5;i++){
delay(400);
lcd.scrollDisplayLeft();
}
for(int i=0;i<5;i++){
delay(400);
lcd.scrollDisplayRight();
}
delay(5000);
lcd.clear();
/*lcd.autoscroll() and lcd.noAutoscroll()
lcd.print("Hey There");
lcd.autoscroll();
delay(5000);
lcd.noAutoscroll();
delay(5000);
lcd.clear();
*/

/*lcd.leftToRight() and lcd.rightToLeft():
lcd.print("LCD Display");
lcd.leftToRight();
lcd.delay(5000);
lcd.rightToLeft();
delay(5000);
lcd.clear();
*/
//lcd.createChar():
lcd.createChar(1,smiley);
lcd.setCursor(0,1);
lcd.write(byte(1));
delay(5000);
lcd.print("TY For Watching");
delay(5000);
lcd.clear();
}
void loop() {
/*For writing an input taken by Serial Monitor to LCD screen, uncomment this
if(Serial.available()){
delay(300);
lcd.write(Serial.read());
}
*/ 
}
