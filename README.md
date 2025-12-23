# Obstacle Avoiding Robot using Arduino

## 📌 Project Overview
This project demonstrates an **Obstacle Avoiding Robot** developed using **Arduino**.  
The robot detects obstacles using an **ultrasonic sensor** and automatically decides the safest direction to move by scanning both left and right sides with the help of a **servo motor**.

---

## 🎯 Objectives
- To design an autonomous robot capable of avoiding obstacles
- To implement real-time distance measurement
- To develop intelligent decision-making using sensor data
- To apply embedded systems and robotics concepts

---

## ⚙️ Features
- Automatic obstacle detection
- Ultrasonic distance measurement
- Servo-based left and right scanning
- Autonomous navigation
- Forward, backward, left, and right movement
- Low-cost and beginner-friendly design

---

## 🧠 Working Principle
1. The ultrasonic sensor continuously measures the distance in front of the robot.
2. If an obstacle is detected within **30 cm**, the robot stops.
3. The robot moves backward slightly to avoid collision.
4. The servo motor rotates the ultrasonic sensor to the right and left.
5. The robot compares distances on both sides.
6. The robot turns toward the direction with more free space.
7. If no obstacle is detected, the robot moves forward.

---

## 🔌 Hardware Components
- Arduino Uno / Nano
- Ultrasonic Sensor (HC-SR04)
- Servo Motor (SG90)
- L298N Motor Driver
- DC Motors
- Robot Chassis
- Jumper Wires
- Battery / Power Supply

---

## 💻 Software & Tools
- **Programming Language:** Arduino (Embedded C / C++)
- **IDE:** Arduino IDE
- **Libraries Used:**
  - Servo.h
  - NewPing.h

---

## 📐 Pin Configuration

### Motor Driver (L298N)
| Motor Pin | Arduino Pin |
|---------|------------|
| IN1 | D2 |
| IN2 | D3 |
| IN3 | D4 |
| IN4 | D5 |

### Ultrasonic Sensor
| Sensor Pin | Arduino Pin |
|-----------|------------|
| Trig | D9 |
| Echo | D10 |

### Servo Motor
| Signal | Arduino Pin |
|--------|------------|
| Signal | D6 |

---

## 🚀 Applications
- Obstacle avoiding robot car
- Autonomous navigation system
- Robotics academic projects
- Smart mobility assistance systems
- Base model for intelligent robotic systems

---

## 📁 Project Structure


---

## 👩‍💻 Author
**Takia**
With groupmate

---

## 📜 License
This project is developed for academic and educational purposes.
