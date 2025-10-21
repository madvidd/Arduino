int kelid=3;
int LED=2;
void setup() {
  // put your setup code here, to run once:
pinMode(LED,OUTPUT);
pinMode(kelid,INPUT);
digitalWrite(kelid,1);
}
void loop() {
  // put your main code here, to run repeatedly:
if(digitalRead(kelid)==0){
  digitalWrite(LED,1);
}
if(digitalRead(kelid)==1){
  digitalWrite(LED,0);
}
}
