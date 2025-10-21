int num=0;
void setup() {
  // put your setup code here, to run once:
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
pinMode(6,OUTPUT);
pinMode(7,OUTPUT);
pinMode(9,OUTPUT);
attachInterrupt(digitalPinToInterrupt(2),resetNum,FALLING);

digitalWrite(9,HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(4,bitRead(num,0));
digitalWrite(5,bitRead(num,1));
digitalWrite(6,bitRead(num,2));
digitalWrite(7,bitRead(num,3));
delay(1000);
digitalWrite(9,LOW);
delay(500);
digitalWrite(9,HIGH);
num= num + 1;
if(num==10){
  num=0;
}

}
void resetNum(){
  num=0;

  digitalWrite(4,bitRead(num,0));
  digitalWrite(5,bitRead(num,1));
  digitalWrite(6,bitRead(num,2));
  digitalWrite(7,bitRead(num,3));
}

