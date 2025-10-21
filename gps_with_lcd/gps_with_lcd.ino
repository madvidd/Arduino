#include <LiquidCrystal.h>
LiquidCrystal lcd(A5,A4,A3,A2,A1,A0);
#include <TinyGPS.h>
float lat,lon;
TinyGPS gps;
void setup(){
Serial.begin(57600); // connect serial
lcd.begin(16,2);
Serial.println("The GPS Received Signal:");
Serial1.begin(9600); // connect gps sensor
}
void loop(){
    while(Serial1.available()){ // check for gps data
    if(gps.encode(Serial1.read()))// encode gps data
    { 
    gps.f_get_position(&lat,&lon); // get latitude and longitude

    Serial.print("Position: ");
    
    //Latitude
    Serial.print("Latitude: ");
    Serial.print(lat,6);
    
    Serial.print(",");
    //Longitude
    Serial.print("Longitude: ");
    Serial.println(lon,6); 

    lcd.clear();
    delay(10);
    lcd.setCursor(0,0);
    lcd.print(lat,6);
    lcd.setCursor(0,1);
    lcd.print(lon,6);
   }
  }
} 
