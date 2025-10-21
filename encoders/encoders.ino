//Motor encoder output pulse per rotation (should see in datasheet)
#define ENC_Count_Rev 374
//Encoder output to Arduino Interrupt pin(pin 3 is interrupy number 1)
#define ENC_IN 3
/*Now we define the input pins of our motor drivers
Here MD10C motor driver has PWM input connected to pin 10 and DIR to pin 12*/
#define PWM 10
#define DIR 12
//Analog pin for potentiometer(A0 here)
int speedcontrol=0;
//Pulse count from encoder
volatile long encoderValue=0;
//One-second interval for measuremet
int interval=1000;
//Counters for milliseconds during interval
long previousMillis=0;
long currentMillis=0;
//Variable for RPM measurement
int rpm=0;
//Variable for PWM motor speed output
int motorPwm=0;
void setup() {
//Set Serial Monitor
Serial.begin(9600);
//Set encoder as input with internal pullup(Pullup R for not getting any noise)
pinMode(ENC_IN,INPUT_PULLUP);
//Set PWM and DIR connections as outputs
pinMode(PWM,OUTPUT);
pinMode(DIR,OUTPUT);
//Attach interrupt
attachInterrupt(digitalPinToInterrupt(ENC_IN),updateEncoder,RISING);
//Setup initial values for timer(since the arduino powered or reset)
previousMillis=millis();
}
void loop() {
//Control motor with potentiometer(map changes the range)
motorPwm=map(analogRead(speedcontrol),0,1023,0,255);
//Write PWM to controller
analogWrite(PWM,motorPwm);
//Update RPM value every second(counts when the prevoius interval finishes)
currentMillis=millis();
if(currentMillis - previousMillis > interval){
previousMillis=currentMillis;
}
//Calculate RPM (rpm times to 60 to be the number of pulses
rpm=(float)(encoderValue*60/ENC_Count_Rev);
//Only update display when there is a reading
if(motorPwm>0||rpm>0){
Serial.print("PWM Value: ");
Serial.print(motorPwm);
Serial.print('\t');
Serial.print(" Pulses: ");
Serial.print(encoderValue);
Serial.print('\t');
Serial.print(" Speed: ");
Serial.print(rpm);
Serial.println(" RPM");
}
encoderValue=0;
}
void updateEncoder()
{
//Increment value for each pulse from encoder
//Each time encoder produces a pulse this function operates in interrupt
encoderValue++;  
}
