int output=8;
int input=9;
int x;
int y;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(output,OUTPUT);
pinMode(input,INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(output,1);
delayMicroseconds(20);
digitalWrite(output,0);
x=pulseIn(input,1);
y=x * (0.017);
Serial.println(y);
}
