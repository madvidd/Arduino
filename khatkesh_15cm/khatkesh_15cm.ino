//0e khatkesh momas bar joloye breadboard bashad va khode mazhole IR bayad poshte 2 khate
//negative va positive va dar avalin khate poshte in 2 bashad va gooshi ra besiar nazdik be
//khatkesh bayad kard ta behtar amal konad
int y;
int x;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
analogReference(DEFAULT);
}
void loop() {
  // put your main code here to run repeatedly:
x=analogRead(A0);
if(x<1002){
  if(x>1000){
y=15;
}
}
if(x<1000){
  if(x>998){
y=14;
}
}
if(x<998){
  if(x>995){
y=13;
}
}
if(x<995){
  if(x>990){
y=12;
}
}
if(x<989){
  if(x>986){
y=11;
}
}
if(x<986){
  if(x>980){
y=10;
}
}
if(x<980){
  if(x>970){
y=9;
}
}
if(x<970){
  if(x>960){
y=8;
}
}
if(x<959){
  if(x>940){
y=7;
}
}
if(x<935){
  if(x>910){
y=6;
}
}
if(x<905){
  if(x>850){
y=5;
}
}
if(analogRead(A0)<840){
  if(x>800){
y=4;
}
}
if(x<750){
  if(x>450){
y=3;
}
}
if(analogRead(A0)<450){
  if(x>34){
y=2;
}
}
if(x<100){
y=1;
}
Serial.println(y);
}
