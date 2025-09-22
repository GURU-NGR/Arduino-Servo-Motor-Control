# Arduino-Servo-Motor-Control

Arduino project to control a standard servo motor. Rotates the servo to 0°, 90°, and 180° with a 1-second delay between movements. Serial output is included for debugging and monitoring the servo position.

---

## 📦 Features

- Rotates servo to preset angles (0°, 90°, 180°)
- Provides serial feedback for debugging
- Simple and easy-to-understand Arduino code
- Can be extended for remote control, robotic arms, or other automation projects

---

## 🔧 Hardware Requirements

- Arduino Uno (or any compatible Arduino board)
- Standard servo motor (e.g., SG90)
- Jumper wires
- USB cable to connect Arduino to PC
- External power supply (optional for larger servos)

---

## 📌 Wiring

| Servo Wire | Arduino Pin |
|------------|-------------|
| Red (VCC)  | 5V          |
| Brown/Black (GND) | GND |
| Yellow/White (Signal) | D11 |

---

## 📝 Installation

1. Connect the servo motor to Arduino as per the wiring table.
2. Open the Arduino IDE.
3. Copy and paste the `Servo_Control.ino` code or open the `.ino` file.
4. Upload the code to your Arduino board.

---

## 🚀 Usage

1. Open the Serial Monitor (baud rate 9600).
2. Observe the servo rotating to 0°, 90°, and 180° sequentially.
3. The Serial Monitor will display the current angle of the servo for monitoring.

---

## 💡 Extending the Project

- Integrate with an IR remote to control servo angles remotely.
- Use potentiometers or sensors to set servo position dynamically.
- Build robotic arms, pan-tilt cameras, or simple automation projects.

---

## ⚡ License

This project is licensed under the MIT License – see the [LICENSE](LICENSE) file for details.
