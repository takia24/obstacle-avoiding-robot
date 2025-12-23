#include <Servo.h>          // Servo motor library
#include <NewPing.h>        // Ultrasonic sensor library

// Updated Motor Driver Pins (L298N)
const int IN1 = 2;
const int IN2 = 3;
const int IN3 = 4;
const int IN4 = 5;

// Ultrasonic Sensor Pins
#define trig_pin 9
#define echo_pin 10

#define maximum_distance 200

boolean goesForward = false;
int distance = 100;

NewPing sonar(trig_pin, echo_pin, maximum_distance); // Ultrasonic object
Servo scanner; // Servo object

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  scanner.attach(6);  // Servo signal pin to D6

  scanner.write(90);  // Center position
  delay(2000);

  // Initialize distance
  distance = readPing();
  delay(100);
  distance = readPing();
  delay(100);
  distance = readPing();
  delay(100);
  distance = readPing();
  delay(100);
}

void loop() {
  int distanceRight = 0;
  int distanceLeft = 0;
  delay(50);

  if (distance <= 30) {
    moveStop();
    delay(300);
    moveBackward();
    delay(400);
    moveStop();
    delay(300);

    distanceRight = lookRight();
    delay(300);
    distanceLeft = lookLeft();
    delay(300);

    if (distanceRight >= distanceLeft) {
      turnRight();
      moveStop();
    } else {
      turnLeft();
      moveStop();
    }
  } else {
    moveForward();
  }

  distance = readPing(); // Update distance each loop
}

// --- LOOKING FUNCTIONS ---

int lookRight() {
  scanner.write(30);  // Look right
  delay(500);
  int distance = readPing();
  delay(100);
  scanner.write(90);  // Return to center
  return distance;
}

int lookLeft() {
  scanner.write(150);  // Look left
  delay(500);
  int distance = readPing();
  delay(100);
  scanner.write(90);  // Return to center
  return distance;
}

// --- SENSOR DISTANCE FUNCTION ---

int readPing() {
  delay(70);
  int cm = sonar.ping_cm();
  if (cm == 0) {
    cm = 250;
  }
  return cm;
}

// --- MOTOR MOVEMENT FUNCTIONS ---

void moveStop() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
void moveForward() {
  goesForward = true;
  
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void moveBackward() {
  goesForward = false;

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnRight() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  delay(250);

  moveForward(); // After turning, go forward
}

void turnLeft() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  delay(250);

  moveForward(); // After turning, go forward
}
