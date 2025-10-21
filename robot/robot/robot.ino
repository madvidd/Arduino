int sensor1=A0;
int sensor2=A1;
int Motor11=2;
int Motor12=3;
int Motor21=4;
int Motor22=5;
void setup() {
  // put your setup code here, to run once:
analogReference(DEFAULT);
pinMode(2,OUTPUT);
pinMode(3,OUTPUT);
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
}
void loop() {
  // put your main code here, to run repeatedly:
if(analogRead(sensor1)<200){
  if(analogRead(sensor2)<200){
  digitalWrite(Motor11,1);
  digitalWrite(Motor12,0);
}
}
if(analogRead(sensor1)<100){
  if(analogRead(sensor2)<200){
  digitalWrite(Motor21,1);
  digitalWrite(Motor22,0);
}
}
if(analogRead(sensor1)<100){
  if(analogRead(sensor2)<200){
  digitalWrite(Motor11,0);
  digitalWrite(Motor12,1);
}
}
if(analogRead(sensor1)<100){
  if(analogRead(sensor2)<200){
  digitalWrite(Motor21,0);
  digitalWrite(Motor22,1);
}
}
}
