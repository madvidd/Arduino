#include<SoftwareSerial.h>
int i;
int x;
SoftwareSerial RFID(11,12);
// RFID esme delkhah     array  esme delkhah       12 dar vaghe 10 ta chararchter avalio akhari flagan    9600  bite per second
int array[12];
int card1[ ]={'0','0','0','3','2','4','2','1','0','5'};
void setup() {
  // put your setup code here, to run once:
RFID.begin(9600);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
if(RFID.available()>10){
for(i=0;i<12;i++){
array[i]=RFID.read();
// charachterayi ke az rfid migire dar khanehaye arraye yeki yeki benevise      faghat baraye khoondane
}
for(i=0;i<10;i++){
Serial.write(array[i]);
if(array[i]==card1[i]){
x++;

}
// for 2vom faghat baraye namayeshe charachter haye khonde shode ro lcd ya seriale agar namayesh nakhahim niaz nist
}

if(x==10){
Serial.println("     MR.1");
}
RFID.end();
x=0;
delay(200);
RFID.begin(9600);
Serial.println();
// restart akhar yek bat rfid ra khamoosh roshan mikonad nabashad ham kar mikone vali tosie mikonan bezarim
}
}
