#include <Arduino.h>

const int led = 12;
const int button = 6;

void setup() {
  Serial.begin(9600);
  pinMode(button, INPUT);
  pinMode(led, OUTPUT);
}

void loop() {
  Serial.println(digitalRead(button));
  if(digitalRead(button) == 1){
    digitalWrite(led, 1);
  }else{
    digitalWrite(led, LOW);
  }
}
