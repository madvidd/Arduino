#include <Wire.h>
#include <Adafruit_TCS34725.h>
Adafruit_TCS34725 tcs = Adafruit_TCS34725();
//For showing the color on serial monitor
String x;
//Detecting color for movement
int z;
//Key for is for going to the green room
int key1=2;
//Key for is for going to the yellow room
int key2=3;
//Key for is for going to the pink room which is our home point
int key3=4;
int motor11=6;
int motor12=7;
int motor21=8;
int motor22=9;
//A4 and A5 are connected to the color sensor for the SPI connection
//The LED pin of the color sensor is connected to pin 5 on Arduino
/* initialize with specific int time and gain values */
//Adafruit_TCS34725 tcs = Adafruit_TCS34725(TCS34725_INTEGRATIONTIME_700MS, TCS34725_GAIN_1X);

void setup(void) {
  Serial.begin(9600);
  if (tcs.begin()) {
    Serial.println("Found sensor");
  } else {
    Serial.println("No TCS34725 found ... check your connections");
    while (1);
  }
}

void loop(void) {
  uint16_t r, g, b, c, colorTemp, lux;
  tcs.getRawData(&r, &g, &b, &c);
  if (r>20 & g>20 & b>5 & c>40){
    x="Green";
    z=10;
  }
  if (r>30 & g>25 & b>10 & c>70){
    x="Yellow";
    z=20;
  }
  if (r>30 & g<15 & b<15 & c>40){
    x="Pink";
    z=30;
  }
  if(key1==0){
    digitalWrite(motor11,1);
    digitalWrite(motor12,0);
    digitalWrite(motor21,1);
    digitalWrite(motor22,0);    
  if(z==10){
    digitalWrite(motor11,0);
    digitalWrite(motor12,0);
    digitalWrite(motor21,0);
    digitalWrite(motor22,0);
  }
  }
  if(key2==0){
    digitalWrite(motor11,1);
    digitalWrite(motor12,0);
    digitalWrite(motor21,1);
    digitalWrite(motor22,0);    
  if(z==20){
    digitalWrite(motor11,0);
    digitalWrite(motor12,0);
    digitalWrite(motor21,0);
    digitalWrite(motor22,0);
  }
  }  
  if(key3==0){
    digitalWrite(motor11,0);
    digitalWrite(motor12,1);
    digitalWrite(motor21,0);
    digitalWrite(motor22,1);    
  if(z==30){
    digitalWrite(motor11,0);
    digitalWrite(motor12,0);
    digitalWrite(motor21,0);
    digitalWrite(motor22,0);
  }
  }  
  Serial.print("R: "); Serial.print(r, DEC); Serial.print(" ");
  Serial.print("G: "); Serial.print(g, DEC); Serial.print(" ");
  Serial.print("B: "); Serial.print(b, DEC); Serial.print(" ");
  Serial.print("C: "); Serial.print(c, DEC); Serial.print(" ");
  Serial.print("Color: "); Serial.print(x); Serial.print(" ");
  Serial.println(" ");
  delay(100);
}
