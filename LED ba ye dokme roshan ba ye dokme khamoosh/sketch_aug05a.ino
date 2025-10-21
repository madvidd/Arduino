int ghermez=7;
int kelid1=6;
int kelid2=5;
void setup() {
  // put your setup code here, to run once:
pinMode(ghermez,OUTPUT);
pinMode(kelid1,INPUT);
digitalWrite(kelid1,1);
pinMode(kelid2,INPUT);
digitalWrite(kelid2,1);
}

void loop() {
  // put your main code here, to run repeatedly:
 if (digitalRead(kelid1)==0){
  digitalWrite(ghermez,1);
}
if (digitalRead(kelid2)==0){
  digitalWrite(ghermez,0);
}
  

}
