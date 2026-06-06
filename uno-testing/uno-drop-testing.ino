#include <Servo.h>

Servo myServo;  // Create a servo object to control your motor

void setup() {
  myServo.attach(9); 
  Serial.begin(9600);
  
  // Optional: Print instructions to the Serial Monitor
  Serial.println("Type 'r' to move to 0 degrees, or 'l' to move to 90 degrees.");
}

void loop() {
  // Check if there is data available to read in the Serial buffer
  if (Serial.available() > 0) {
    char incomingByte = Serial.read(); // Read the incoming character

    // Check what character was typed
    if (incomingByte == 'r' || incomingByte == 'R') {
      myServo.write(0);   
      Serial.println("Servo moved to 0 degrees.");
    } 
    else if (incomingByte == 'l' || incomingByte == 'L') {
      myServo.write(90); 
      Serial.println("Servo moved to 90 degrees.");
    }
  }
}