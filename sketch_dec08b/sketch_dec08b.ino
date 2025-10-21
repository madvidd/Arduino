int relay=2;
int x;
void setup() {
  // put your setup code here, to run once:
pinMode(relay,OUTPUT);
digitalWrite(relay,1);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
if(analogRead(A5)<550){
  digitalWrite(relay,0);
}
if(analogRead(A5)>550){
  digitalWrite(relay,1);
}
x=analogRead(A5);
Serial.println(x);
}
