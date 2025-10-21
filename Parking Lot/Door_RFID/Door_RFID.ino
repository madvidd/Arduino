#include <Servo.h>
#include<SoftwareSerial.h>
SoftwareSerial RFID_Serial(2,3);
Servo servo1;  
Servo servo2; 
int pos = 0;    
int array[12];
int i;
int x;
int card1[]={'0','0','0','3','2','3','4','6','5','8'};
void setup() {
RFID_Serial.begin(9600);
Serial.begin(9600);
servo1.attach(9);
servo2.attach(11);
}
void loop() {
if(RFID_Serial.available()>10){
for(i=0;i<12;i++){
array[i]=RFID_Serial.read();
}
Serial.write(" ");
for(i=0;i<10;i++){
Serial.write(array[i]);
if(card1[i]==array[i]){
x++;
}
}
if(x==10){
Serial.println("Unlocked");
for (pos = 0; pos <= 90; pos += 1) { 
servo1.write(pos);   
servo2.write(90-pos);          
delay(15);                       
}
for (pos = 90; pos >= 0; pos -= 1) {
servo1.write(pos);     
servo2.write(90-pos);          
delay(15);                       
}
}
x=0;
RFID_Serial.end();
delay(500);
RFID_Serial.begin(9600);
}
}
