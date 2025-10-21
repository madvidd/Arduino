int i;
int a=6;
int b=5;
int c=4;
int d=10;
int e=9;
int f=7;
int g=8;
int kelid=11;
void setup() {
  // put your setup code here, to run once:
for(int x=4;x<=10;x++){
  pinMode(x,OUTPUT);
}
pinMode(kelid,INPUT);
digitalWrite(kelid,1);
digitalWrite(f,HIGH);
digitalWrite(c,HIGH);
digitalWrite(a,HIGH);
digitalWrite(b,HIGH);
digitalWrite(d,HIGH);
digitalWrite(e,HIGH);
digitalWrite(g,HIGH);
}
void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(kelid)==0){
    delay(350);
    i++;
  }
 switch (i){
  case 1:
  show_0();
  break;
  case 2:
  show_1();
  break;
  case 3:
  show_2();
  break;
  case 4:
  show_3();
  break;
  case 5:
  show_4();
  break;
  case 6:
  show_5();
  break;
  case 7:
  show_6();
  break;
  case 8:
  show_7();
  break;
  case 9:
  show_8();
  break;
  case 10:
  show_9();
  i=0;
  break;
 }
}
void show_0(void){
  digitalWrite(a,LOW);
  digitalWrite(b,LOW);
  digitalWrite(c,LOW);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,HIGH);
}
void show_1(void){
  digitalWrite(b,LOW);
  digitalWrite(c,LOW);
  digitalWrite(a,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}
void show_2(void){
  digitalWrite(f,HIGH);
  digitalWrite(c,HIGH);
  digitalWrite(a,LOW);
  digitalWrite(b,LOW);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(g,LOW);
}
void show_3(void){
  digitalWrite(f,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(a,LOW);
  digitalWrite(b,LOW);
  digitalWrite(c,LOW);
  digitalWrite(d,LOW);
  digitalWrite(g,LOW);
}
void show_4(void){
  digitalWrite(a,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(d,HIGH);
  digitalWrite(b,LOW);
  digitalWrite(c,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
}
void show_5(void){
  digitalWrite(b,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(a,LOW);
  digitalWrite(c,LOW);
  digitalWrite(d,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
}
void show_6(void){
  digitalWrite(a,LOW);
  digitalWrite(b,HIGH);
  digitalWrite(c,LOW);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
}
void show_7(void){
  digitalWrite(a,LOW);
  digitalWrite(b,LOW);
  digitalWrite(c,LOW);
  digitalWrite(d,HIGH);
  digitalWrite(e,HIGH);
  digitalWrite(f,HIGH);
  digitalWrite(g,HIGH);
}
void show_8(void){
  digitalWrite(a,LOW);
  digitalWrite(b,LOW);
  digitalWrite(c,LOW);
  digitalWrite(d,LOW);
  digitalWrite(e,LOW);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
}
void show_9(void){
  digitalWrite(a,LOW);
  digitalWrite(b,LOW);
  digitalWrite(c,LOW);
  digitalWrite(d,LOW);
  digitalWrite(e,HIGH);
  digitalWrite(f,LOW);
  digitalWrite(g,LOW);
  
}

