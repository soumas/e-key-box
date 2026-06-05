
#include <Servo.h>

Servo myservo;  

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  // set the gpio pin where the signal line of your servo is attached to
  myservo.attach(0); 
}

void loop() {
  digitalWrite(LED_BUILTIN,LOW );
  // move servo to pos "opened"
  myservo.write(110);
  // give the servo the time for move (adjust for slow/fast servos
  delay(250);   
  // move servo to pos "closed"
  myservo.write(10);
  // wait "forever" (assuming that this system is powered for just about a second)
  digitalWrite(LED_BUILTIN, HIGH);
  delay(999999);
}
