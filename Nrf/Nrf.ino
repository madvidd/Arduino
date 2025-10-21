#include <SPI.h>
#include <RF24.h>
#include <NRF24L01.h>
RF24 radio(9,10);
char x;
//oon 2 ta paieii ke farghi nmikone be koja vasl she
void setup() {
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
radio.openReadingPipe(0,1);
//0 e aval shomareye girande ro neshoon mide masakn inja ke 0 gozashtim yani girandeye avale in ferestandast
radio.startListening();
}

void loop() {
//baraye ferestadan:
//radio.write(&esme moteghayer,sizeof(esm moteghayer));
//har no moteghayeri mitooen bashe
//dastoore daryaft;



Serial.println(x);
}
