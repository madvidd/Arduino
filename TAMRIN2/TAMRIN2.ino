int i;
int kelid1=2;
int LED=4;
int kelid2=3;
void setup() {
  // put your setup code here, to run once:
pinMode(LED,OUTPUT);
pinMode(kelid1,INPUT);
pinMode(kelid2,INPUT);
digitalWrite(kelid1,1);
digitalWrite(kelid2,1);
}

void loop() {
  // put your main code here, to run repeatedly:
if(digitalRead(kelid1)==0){
  if(digitalRead(kelid2)==0){
  for(i=0;i<3;i++){
   digitalWrite(LED,1);
   delay(1000);
   digitalWrite(LED,0);
   delay(1000); 
  }  
}
}
if(digitalRead(kelid2)==1){
  if(digitalRead(kelid2)==1){
  digitalWrite(LED,0);
}
}
}
