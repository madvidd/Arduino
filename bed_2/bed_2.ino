#define USE_ARDUINO_INTERRUPTS true 
#include <Servo.h>   
#include <PulseSensorPlayground.h> 
int sw=2;   
int i=0;
const int PulseWire = 0;      
const int LED13 = 13;         
int Threshold = 550;         
Servo servo1;
Servo servo2;
PulseSensorPlayground pulseSensor; 
void setup() {
pinMode(sw,INPUT);
digitalWrite(sw,1);
servo1.attach(5);
servo2.attach(6);
Serial.begin(9600);
pulseSensor.analogInput(PulseWire);   
pulseSensor.blinkOnPulse(LED13);       
pulseSensor.setThreshold(Threshold);   
if (pulseSensor.begin()) {
Serial.println("PulseSensor object created!");
}
}
void loop() {
int BPM = pulseSensor.getBeatsPerMinute();   
if (pulseSensor.sawStartOfBeat()) {              
Serial.println("Working");
Serial.print("BPM: ");
Serial.println(BPM);                    
}
delay(20);
if(BPM<70){
for(i; i<=90 ; i=i+5){
servo1.write(i); 
servo2.write(90-i);
delay(500);
if(i==90){
servo1.write(90);
servo2.write(0);
delay(3000);
}
}
}
if(digitalRead(sw)==0){
for(i; i>=0 ; i=i-5){
servo1.write(90-i); 
servo2.write(i);
delay(500);
if(i==0){
servo1.write(0);
servo2.write(90);
delay(3000);
}
}
}
}
