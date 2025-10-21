#include<SoftwareSerial.h>
SoftwareSerial bt(12,13);
int motor11=4;
int motor12=5;
int motor21=6;
int motor22=7;
int motor31=8;
int motor32=9;
int motor41=10;
int motor42=11; 

#define trig 22
#define echo 23
int x;
int y;
float a;
float b;
#include <LiquidCrystal.h>
LiquidCrystal lcd(A5,A4,A3,A2,A1,A0);
#include <TinyGPS.h>
float lat,lon;
TinyGPS gps;

void backward(){
digitalWrite(motor11,1);
digitalWrite(motor12,0);
digitalWrite(motor21,1);
digitalWrite(motor22,0);
digitalWrite(motor31,1);
digitalWrite(motor32,0);
digitalWrite(motor41,0);
digitalWrite(motor42,1);
}
void forward(){
digitalWrite(motor11,0);
analogWrite(motor12,100);
digitalWrite(motor21,0);
analogWrite(motor22,100);
digitalWrite(motor31,0);
analogWrite(motor32,100);
analogWrite(motor41,100);
digitalWrite(motor42,0);  
}
void turn_right(){
analogWrite(motor11,0);
analogWrite(motor12,0);
analogWrite(motor21,0);
analogWrite(motor22,0);
analogWrite(motor31,0);
analogWrite(motor32,150);
analogWrite(motor41,150);
analogWrite(motor42,0);
}
void turn_left(){
analogWrite(motor11,0);
analogWrite(motor12,150);
analogWrite(motor21,0);
analogWrite(motor22,150);
analogWrite(motor31,0);
analogWrite(motor32,0);
analogWrite(motor41,0);
analogWrite(motor42,0);
}
void stop(){
digitalWrite(motor11,0);
digitalWrite(motor12,0);
digitalWrite(motor21,0);
digitalWrite(motor22,0);
digitalWrite(motor31,0);
digitalWrite(motor32,0);
digitalWrite(motor41,0);
digitalWrite(motor42,0); 
}
void setup() {
lcd.begin(16,2);
Serial1.begin(9600); // connect gps sensor
pinMode(trig,OUTPUT);
pinMode(echo,INPUT);
pinMode(motor11,OUTPUT);
pinMode(motor12,OUTPUT);
pinMode(motor21,OUTPUT);
pinMode(motor22,OUTPUT);
pinMode(motor31,OUTPUT);
pinMode(motor32,OUTPUT);
pinMode(motor41,OUTPUT);
pinMode(motor42,OUTPUT);
while(!Serial){;} // waiting for serial communication to setup
bt.begin(9600); // beginning the bluetooth connection
}
void loop() { 
bt.listen(); // listening to the bluetooth
while(bt.available()) // till we are receiving the input continue in the loop
{
char ch = bt.read();  // reading one character at a time
if(ch=='4'){          // action to be performed if input is 'f'
forward();
}
else if(ch == '2'){       // action to be performed if input is 'b'
backward();
}
else if(ch == '3'){       // action to be performed if input is 'r'
digitalWrite(motor11,0);
digitalWrite(motor12,1);
digitalWrite(motor21,0);
digitalWrite(motor22,1);
digitalWrite(motor31,1);
digitalWrite(motor32,1);
digitalWrite(motor41,1);
digitalWrite(motor42,1);
}
else if(ch == '1'){     // action to be performed if input is 'l'
digitalWrite(motor11,1);
digitalWrite(motor12,1);
digitalWrite(motor21,1);
digitalWrite(motor22,1);
digitalWrite(motor31,0);
digitalWrite(motor32,1);
digitalWrite(motor41,1);
digitalWrite(motor42,0);
}
else if(ch =='0'){  // action to be performed if input is 's'
stop();
}
else if(ch == 'a'){
gps.f_get_position(&lat,&lon);
lcd.clear();
delay(10);
lcd.setCursor(0,0);
lcd.print(lat,6);
lcd.setCursor(0,1);
lcd.print(lon,6);
delay(4000);
}
else if(ch == 'b'){
gps.f_get_position(&lat,&lon);
lcd.clear();
delay(10);
lcd.setCursor(0,0);
lcd.print(lat,6);
lcd.setCursor(0,1);
lcd.print(lon,6);
delay(4000);
}

else if(ch == 'h'){
turn_right();
delay(800);
stop();
}
else if(ch == 't'){
turn_left();
delay(800);
stop();
}
}
while(Serial1.available()){ // check for gps data
if(gps.encode(Serial1.read()))// encode gps data
{ 
gps.f_get_position(&lat,&lon); // get latitude and longitude
lcd.clear();
delay(10);
lcd.setCursor(0,0);
lcd.print(lat,6);
lcd.setCursor(0,1);
lcd.print(lon,6);
}
}
long duration, distance;
digitalWrite(trig, LOW);  
delayMicroseconds(2); 
digitalWrite(trig, HIGH);
delayMicroseconds(10); 
digitalWrite(trig, LOW);
duration = pulseIn(echo, HIGH);
distance = (duration/2) / 29.1;
/*if(distance<25){
stop();
delay(200);
backward();
delay(600);
turn_left();
delay(670);
forward();
delay(600);
turn_right();
delay(450);
forward();
delay(1000);
stop();
}*/
}
