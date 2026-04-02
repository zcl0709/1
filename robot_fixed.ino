// robot_fixed.ino

#include <Servo.h>

Servo myServo;

// Callback function for line tracking
void lineTrackingCallback() {
    // Code for line tracking logic
}

// Callback function for manual mode
void manualModeCallback() {
    // Code for manual control logic
}

// Avoidance function with proper variable scoping
void servoAvoidance() {
    int servoAngle = 0;
    // Code for servo avoidance logic; adjust servoAngle as needed
    myServo.write(servoAngle);
}

// Data upload function with proper timing
void uploadData() {
    // Code to upload data at specified intervals
}

void setup() {
    myServo.attach(9);  // Attach the servo to pin 9
    // Initialize line tracking and other setup tasks
}

void loop() {
    lineTrackingCallback();
    manualModeCallback();
    uploadData();
}
