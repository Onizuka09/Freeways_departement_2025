#include <Arduino.h>

#define IN1 27
#define IN2 26
#define IN3 25
#define IN4 14

#define ENA 32
#define ENB 33


#define RESOLUTION 8 
#define Frequency 5000
#define MAX_VALUE 255 

#define CHANNEL0 0 
#define CHANNEL1 1 
void setup(){
Serial.begin(115200); 
Serial.print("HEllo");
pinMode(IN1,OUTPUT);
pinMode(IN2,OUTPUT);
pinMode(IN3,OUTPUT);
pinMode(IN4,OUTPUT);

ledcSetup(CHANNEL0,Frequency,RESOLUTION); // configure teh channel 
ledcAttachPin(CHANNEL0,ENA); // connect PIN ENA TO CHANNEL 0 
ledcAttachPin(CHANNEL1,ENB); // connect PIN ENA TO CHANNEL 0 

}

void loop(){
    // example move forward 
    ledcWrite(CHANNEL0,150); // SET DUTY CYCLE -> motot speed 
    ledcWrite(CHANNEL1,150); // SET DUTY CYCLE -> motot speed 
    // set direction 
    digitalWrite(IN1,1);     
    digitalWrite(IN2,0);     
    digitalWrite(IN3,1);     
    digitalWrite(IN4,0);   
    // to stop we can eithier set the speed to 0 . 
}
