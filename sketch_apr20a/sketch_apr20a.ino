#include<SoftwareSerial.h>
SoftwareSerial bt(12,13);
int motor11=4;
int motor12=5;
int motor21=6;
int motor22=7;
int motor31=8;
int motor32=9;
int motor41=10;
int motor42=11; 
void setup() {
pinMode(motor11,OUTPUT);
pinMode(motor12,OUTPUT);
pinMode(motor21,OUTPUT);
pinMode(motor22,OUTPUT);
pinMode(motor31,OUTPUT);
pinMode(motor32,OUTPUT);
pinMode(motor41,OUTPUT);
pinMode(motor42,OUTPUT);
while(!Serial){;} // waiting for serial communication to setup
bt.begin(9600); // beginning the bluetooth connection
}

void loop() {
  
  bt.listen(); // listening to the bluetooth

  while(bt.available()) // till we are receiving the input continue in the loop
  {
      char ch = bt.read();  // reading one character at a time

      if(ch=='a'){          // action to be performed if input is 'f'
        digitalWrite(motor11,0);
digitalWrite(motor12,1);
digitalWrite(motor21,0);
digitalWrite(motor22,1);
digitalWrite(motor31,0);
digitalWrite(motor32,1);
digitalWrite(motor41,1);
digitalWrite(motor42,0);
      }
      else if(ch == 'b'){       // action to be performed if input is 'b'
digitalWrite(motor11,1);
digitalWrite(motor12,0);
digitalWrite(motor21,1);
digitalWrite(motor22,0);
digitalWrite(motor31,1);
digitalWrite(motor32,0);
digitalWrite(motor41,0);
digitalWrite(motor42,1);
      }
      else if(ch == 'c'){       // action to be performed if input is 'l'
digitalWrite(motor11,0);
digitalWrite(motor12,1);
digitalWrite(motor21,0);
digitalWrite(motor22,1);
digitalWrite(motor31,1);
digitalWrite(motor32,1);
digitalWrite(motor41,1);
digitalWrite(motor42,1);
      }
      else if(ch == 'd'){     // action to be performed if input is 'r'
digitalWrite(motor11,1);
digitalWrite(motor12,1);
digitalWrite(motor21,1);
digitalWrite(motor22,1);
digitalWrite(motor31,0);
digitalWrite(motor32,1);
digitalWrite(motor41,1);
digitalWrite(motor42,0);
      }
      else if(ch =='s'){  // action to be performed if input is 's'
digitalWrite(motor11,0);
digitalWrite(motor12,0);
digitalWrite(motor21,0);
digitalWrite(motor22,0);
digitalWrite(motor31,0);
digitalWrite(motor32,0);
digitalWrite(motor41,0);
digitalWrite(motor42,0);
      }
  }

}
