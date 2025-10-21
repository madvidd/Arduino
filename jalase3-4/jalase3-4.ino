int motor1=2;
int motor2=3;
int motor3=4;
int motor4=5;
void setup() {
  // put your setup code here, to run once:
pinMode(motor1,OUTPUT);
pinMode(motor2,OUTPUT);
pinMode(motor3,OUTPUT);
pinMode(motor4,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(motor1,1);
digitalWrite(motor2,0);
digitalWrite(motor3,1);
digitalWrite(motor4,0);
delay(5000);
digitalWrite(motor1,1);
digitalWrite(motor2,0);
digitalWrite(motor3,1);
digitalWrite(motor4,1);
delay(3000);
}
