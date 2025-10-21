int x;
int y;
char z;
#include <SPI.h>
#include <RF24.h>
#include <NRF24L01.h>
RF24 radio(9,10);
//oon 2 ta paieii ke farghi nmikone be koja vasl she
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
radio.begin();
radio.setAutoAck(false);
//tadiieye bade ersla ro nafreste age bekhaim befreste bayad true bashe
radio.setDataRate(RF24_250KBPS);
//sorateshe mitoone faegh kone masaaln 2 mBps ham dare
radio.setPALevel(RF24_PA_HIGH);
//dastoorate tanzime ferekanse ertebati baraye ferestander va girande ta inja moshtarake
//radio.openWritingPipe(1);
//be jaye 1 mitoone har chizi bashe az jomle charachter masalan 'Hi' va bayad ba girande in code yeki bahse ta ba ham set beshan
radio.openWritingPipe(1);
//0 e aval shomareye girande ro neshoon mide masakn inja ke 0 gozashtim yani girandeye avale in ferestandast

}

void loop() {
  // put your main code here, to run repeatedly:
x=analogRead(A4);
y=analogRead(A5);
//Serial.print(x);
//Serial.print(" ");
//Serial.println(y);
if(x>508 && x<513){
if(y==0){
z='U';  
}
if(y==1023){
z='D';  
}
}
if(y>470 && y<500){
if(x==0){
z='R';  
}
if(x==1023){
z='L';  
}
}
if(x>400 && x<600){
if(y>400 && y<600){
z='C';
}
}
radio.write(&z,sizeof(z));
Serial.print(z);
}
