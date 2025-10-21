const int a=6;
const int b=5;
const int c=4;
const int d=10;
const int e=9;
const int f=7;
const int g=8;
const int red=11;
const int yellow=12;
const int green=13;
byte num0=0x3F
byte num1=0x6
byte num2=0x5B
byte num3=0x4F
byte num4=0x66
byte num5=0x6D
byte num6=0x7C
byte num7=0x7
byte num8=0x7F
void on(byte num){
  int result=bitRead(num,0);
  if(result==1){
    digitalWrite(a,,HIGH);
  }
  else
  {
    digitalWrite(a,LOW);
  }
}
void setup() {
  // put your setup code here, to run once:
for(int x=4;x<=13;x++){
  pinMode(x,OUTPUT);
}
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(red,HIGH);
  digitalWrite(yellow,LOW);
  digitalWrite(green,LOW);
  sec_8();
  digitalWrite(red,LOW);
  digitalWrite(yellow,HIGH);
  digitalWrite(green,LOW);
  sec_2();
  digitalWrite(red,LOW);
  digitalWrite(yellow,LOW);
  digitalWrite(green,HIGH);
  sec_6();
  digitalWrite(red,LOW);
  digitalWrite(yellow,HIGH);
  digitalWrite(green,LOW);
  sec_2();
}
void show_0(void){
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,LOW);
}
void show_1(void){
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(a,LOW);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
}
void show_2(void){
  digitalWrite(f,LOW);
  digitalWrite(c,LOW);
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(g,HIGH);
}
void show_3(void){
  digitalWrite(f,LOW);
  digitalWrite(e,LOW);
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(g,HIGH);
}
void show_4(void){
  digitalWrite(a,LOW);
  digitalWrite(e,LOW);
  digitalWrite(d,LOW);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}
void show_5(void){
  digitalWrite(b,LOW);
  digitalWrite(e,LOW);
  digitalWrite(a,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}
void show_6(void){
  digitalWrite(a,HIGH);
  digitalWrite(b,LOW);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}
void show_7(void){
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,HIGH);
  digitalWrite(g,LOW);
}
void show_8(void){
  digitalWrite(a,HIGH);
  digitalWrite(b,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}
void sec_8(){
  show_8();
  delay(1000);
  show_7();
  delay(1000);
  show_6();
  delay(1000);
  show_5();
  delay(1000);
  show_4();
  delay(1000);
  show_3();
  delay(1000);
  show_2();
  delay(1000);
  show_1();
  delay(1000);
  show_0();
  delay(1000);
}
void sec_2(){
  show_2();
  delay(1000);
  show_1();
  delay(1000);
  show_0();
  delay(1000);
}
void sec_6(){
  show_6();
  delay(1000);
  show_5();
  delay(1000);
  show_4();
  delay(1000);
  show_3();
  delay(1000);
  show_2();
  delay(1000);
  show_1();
  delay(1000);
  show_0();
  delay(1000);
}

