int sensor1;
int sensor2;
int Motor11=5;
int Motor12=6;
int Motor21=9;
int Motor22=10;
void setup() {
  // put your setup code here, to run once:
analogReference(DEFAULT);
 
}
void loop() {
  // put your main code here, to run repeatedly:
  sensor1=analogRead(A0);
    sensor2=analogRead(A1);
if(sensor1<200){
  if(sensor2<200){
  analogWrite(Motor11,100);
  analogWrite(Motor12,0);
  analogWrite(Motor21,100);
  analogWrite(Motor22,0);
}
}
if(sensor1<200){
  if(sensor2>200){
  analogWrite(Motor21,0);
  analogWrite(Motor22,0);
  analogWrite(Motor11,100);
  analogWrite(Motor12,0);
}
}
if(sensor1>200){
  if(sensor2<200){
  analogWrite(Motor21,100);
  analogWrite(Motor22,0);
  analogWrite(Motor11,0);
  analogWrite(Motor12,0);
}
}
if(sensor1>200){
  if(sensor2>200){
  analogWrite(Motor21,0);
  analogWrite(Motor22,0);
  analogWrite(Motor11,0);
  analogWrite(Motor12,0);
}
}

}
