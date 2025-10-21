int i;
int kelid=2;
int LED=3;
void setup() {
  // put your setup code here, to run once:
pinMode(LED,OUTPUT);
pinMode(kelid,INPUT);
digitalWrite(kelid,1);
}

void loop() {
  // put your main code here, to run repeatedly:
if(digitalRead(kelid)==0){
delay(200);
i++;
if(i==1){
  digitalWrite(LED,1);
}
if(i==2){
  digitalWrite(LED,0);
  i=0;
}
}
}
