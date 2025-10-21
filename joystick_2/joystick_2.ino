int motor11=2;
int motor12=3;
int motor21=4;
int motor22=5;
#include <SPI.h>
#include <RF24.h>
#include <NRF24L01.h>
RF24 radio(9,10);
char x;
void setup() {
  // put your setup code here, to run once:
radio.begin();
radio.setAutoAck(false);
//tadiieye bade ersla ro nafreste age bekhaim befreste bayad true bashe
radio.setDataRate(RF24_250KBPS);
//sorateshe mitoone faegh kone masaaln 2 mBps ham dare
radio.setPALevel(RF24_PA_HIGH);
//dastoorate tanzime ferekanse ertebati baraye ferestander va girande ta inja moshtarake
//radio.openWritingPipe(1);
//be jaye 1 mitoone har chizi bashe az jomle charachter masalan 'Hi' va bayad ba girande in code yeki bahse ta ba ham set beshan
radio.openReadingPipe(0,1);
//0 e aval shomareye girande ro neshoon mide masakn inja ke 0 gozashtim yani girandeye avale in ferestandast
radio.startListening();
pinMode(motor11,OUTPUT);
pinMode(motor12,OUTPUT);
pinMode(motor21,OUTPUT);
pinMode(motor22,OUTPUT);
}
void loop() {
  // put your main code here, to run repeatedly:
while(radio.available()){
radio.read(&x,sizeof(x));
}
if(x=='U'){
digitalWrite(motor11,1);
digitalWrite(motor12,0);
digitalWrite(motor21,1);
digitalWrite(motor22,0);
}
if(x=='D'){
digitalWrite(motor11,0);
digitalWrite(motor12,1);
digitalWrite(motor21,0);
digitalWrite(motor22,1);
}
if(x=='R'){
digitalWrite(motor11,1);
digitalWrite(motor12,1);
digitalWrite(motor21,1);
digitalWrite(motor22,0);
}
if(x=='L'){
digitalWrite(motor11,1);
digitalWrite(motor12,0);
digitalWrite(motor21,1);
digitalWrite(motor22,1);
}
if(x=='C'){
digitalWrite(motor11,1);
digitalWrite(motor12,1);
digitalWrite(motor21,1);
digitalWrite(motor22,1);
}
}
