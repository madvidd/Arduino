int output=8;
int input=9;
int LED=10;
int Motor11=2;
int Motor12=3;
int Motor21=4;
int Motor22=5;
int x;
int y;
void setup() {
  // put your setup code here, to run once:
pinMode(output,OUTPUT);
pinMode(input,INPUT);
pinMode(Motor11,OUTPUT);
pinMode(Motor12,OUTPUT);
pinMode(Motor21,OUTPUT);
pinMode(Motor22,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(output,1);
delayMicroseconds(20);
digitalWrite(output,0);
x=pulseIn(input,1);
y=x * (0.017);
if(y<7){
  digitalWrite(Motor11,0);
  digitalWrite(Motor12,1);
  digitalWrite(Motor21,0);
  digitalWrite(Motor22,1);
  digitalWrite(LED,1);
}
if(y>7){
  digitalWrite(Motor11,1);
  digitalWrite(Motor12,0);
  digitalWrite(Motor21,1);
  digitalWrite(Motor22,0);
  digitalWrite(LED,0);
}
}
