#include <Servo.h>
Servo myservo;  // create servo object to control a servo
void setup() {
Serial.begin(9600);
// put your setup code here, to run once:
 myservo.attach(9,600,2300);  // (pin, min, max)
 }

void loop() {
  // put your main code here, to run repeatedly:
 if(Serial.available()>0)
   {     
      char data = "";
      String data_from_display = "";
      delay(30);
      while(Serial.available()){
        data = char(Serial.read());
        data_from_display += data;
      }
//      switch(data)
//      {
//        case 'ATQpass@45789T' : 
//        myservo.write(90);              
//        delay(2000); 
//        myservo.write(0); 
//        break; // when a is pressed on the app on your smart phone
//        default : break;
//      }
      Serial.println(data_from_display);
      if (data_from_display = "ATQpass@45789T"){
          myservo.write(90);              
          delay(2000); 
          myservo.write(180); 
      }
   }
   delay(50);
}
