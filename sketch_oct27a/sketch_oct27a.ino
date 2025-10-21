int sensor1=A0;
int sensor2=A1;
int Motor11=2;
int Motor12=3;
int Motor21=4;
int Motor22=5;
void setup() {
  // put your setup code here, to run once:
analogReference(DEFAULT);
pinMode(Motor11,OUTPUT);
pinMode(Motor12,OUTPUT);
pinMode(Motor21,OUTPUT);
pinMode(Motor22,OUTPUT);
Serial.begin(9600);
}
void loop() {
  // put your main code here, to run repeatedly:
Serial.print(analogRead(sensor1));
Serial.print("         ");
Serial.println(analogRead(sensor2));
if(analogRead(sensor1)<250){
  if(analogRead(sensor2)<650){
    digitalWrite(Motor11,0);
    digitalWrite(Motor12,0);
    digitalWrite(Motor21,0);
    digitalWrite(Motor22,0);
}
}
if(analogRead(sensor1)<250){
  if(analogRead(sensor2)>650){
    digitalWrite(Motor11,0);
    digitalWrite(Motor12,0);
    digitalWrite(Motor21,1);
    digitalWrite(Motor22,0);
}
}
if(analogRead(sensor1)>250){
  if(analogRead(sensor2)<650){
    digitalWrite(Motor11,1);
    digitalWrite(Motor12,0);
    digitalWrite(Motor21,0);
    digitalWrite(Motor22,0);
}
}
if(analogRead(sensor1)>250){
  if(analogRead(sensor2)>650){
    digitalWrite(Motor11,1);
    digitalWrite(Motor12,0);
    digitalWrite(Motor21,1);
    digitalWrite(Motor22,0);
}
}
}
