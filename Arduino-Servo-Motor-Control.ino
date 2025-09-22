// Include the Servo library
#include <Servo.h>

// Create a Servo object to control the servo motor
Servo myServo;

// Define the digital pin connected to the servo signal wire
const int SERVO_PIN = 11;

void setup() {
  // Attach the servo to the specified pin
  myServo.attach(SERVO_PIN);

  // Initialize serial communication for debugging (optional)
  Serial.begin(9600);
  Serial.println("Servo motor rotation program initialized.");
}

void loop() {
  // Rotate the servo to 0 degrees
  myServo.write(0);               // Set servo angle to 0°
  Serial.println("Servo at 0 degrees."); // Print status
  delay(1000);                     // Wait 1 second for movement

  // Rotate the servo to 90 degrees
  myServo.write(90);              // Set servo angle to 90°
  Serial.println("Servo at 90 degrees."); // Print status
  delay(1000);                     // Wait 1 second for movement

  // Rotate the servo to 180 degrees
  myServo.write(180);             // Set servo angle to 180°
  Serial.println("Servo at 180 degrees."); // Print status
  delay(1000);                     // Wait 1 second for movement
}
