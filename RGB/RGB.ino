int redpin = 9;
int greenpin = 10;
int bluepin = 11;
void setup() {
  // put your setup code here, to run once:
pinMode(redpin,OUTPUT);
pinMode(greenpin,OUTPUT);
pinMode(bluepin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Color (255, 0, 0);
}
void Color(int red_value,int green_value,int blue_value)
{
  analogWrite(redpin,red_value);
  analogWrite(greenpin,green_value);
  analogWrite(bluepin,blue_value);
}
