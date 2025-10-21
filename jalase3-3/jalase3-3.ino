int kelid1=2;
int kelid2=3;
int motor1=4;
int motor2=5;
void setup() {
  // put your setup code here, to run once:
pinMode(kelid1,INPUT);
pinMode(kelid2,INPUT);
pinMode(motor1,OUTPUT);
pinMode(motor2,OUTPUT);
digitalWrite(kelid1,1);
digitalWrite(kelid2,1);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(kelid1)==0){
    digitalWrite(motor1,1);
    digitalWrite(motor2,0);
  }
  if(digitalRead(kelid2)==0){
    digitalWrite(motor1,0);
    digitalWrite(motor2,0);
  }
  
}
