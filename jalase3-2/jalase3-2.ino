int i;
int kelid=2;
int LED1=3;
int LED2=4;
int LED3=5;
void setup() {
  // put your setup code here, to run once:
pinMode(LED1,OUTPUT);
pinMode(LED2,OUTPUT);
pinMode(LED3,OUTPUT);
pinMode(kelid,INPUT);
digitalWrite(kelid,1);
}

void loop() {
  // put your main code here, to run repeatedly:
if(digitalRead(kelid)==0){
delay(300);
i++;
}
switch(i){
  case 1:
  digitalWrite(LED1,1);
  break;
  case 2:
  digitalWrite(LED2,1);
  break;
  case 3:
  digitalWrite(LED3,1);
  break;
  case 4:
  digitalWrite(LED1,0);
  break;
  case 5:
  digitalWrite(LED2,0);
  break;
  case 6:
  digitalWrite(LED3,0);
  i=0;  break;
}
}
