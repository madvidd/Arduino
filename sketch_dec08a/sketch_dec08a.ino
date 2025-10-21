int relay=2;
int key1=3;
int key2=4;
void setup() {
  // put your setup code here, to run once:
pinMode(relay,OUTPUT);
pinMode(key1,INPUT);
digitalWrite(key1,1);
digitalWrite(key2,1);
digitalWrite(relay,1);
}

void loop() {
  // put your main code here, to run repeatedly:
if(digitalRead(key1)==0){
  digitalWrite(relay,0);
}
if(digitalRead(key2)==0){
  digitalWrite(relay,1);
}
}
