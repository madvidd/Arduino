int sabz=1;
int zard=2;
int ghermez=3;
void setup() {
  // put your setup code here, to run once:
pinMode(sabz,OUTPUT);
pinMode(zard,OUTPUT);
pinMode(ghermez,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(sabz,1);
delay(6000);
digitalWrite(sabz,0);
digitalWrite(zard,1);
delay(2000);
digitalWrite(zard,0);
digitalWrite(ghermez,1);
delay(8000);
digitalWrite(ghermez,0);
}
