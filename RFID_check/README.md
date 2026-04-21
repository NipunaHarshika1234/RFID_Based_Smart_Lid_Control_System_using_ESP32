# RFID-Based Smart Lid Control System using Arduino

## 📌 Overview
This project demonstrates a smart automation system using an RFID module and Arduino. When a valid RFID card is detected, a servo motor opens a lid automatically, accompanied by LED indication and a buzzer alert. After a short delay, the lid closes automatically.

## 🚀 Features
- RFID card detection
- Automatic lid opening and closing using servo motor
- LED status indication
- Buzzer sound alert on card detection
- Serial monitor output for UID tracking

## 🛠️ Components Used
- Arduino Uno (or compatible)
- MFRC522 RFID Module
- Servo Motor (SG90 or similar)
- LED
- Buzzer
- Jumper wires
- Breadboard

## ⚙️ How It Works
1. The system waits for an RFID card.
2. When a card is tapped:
   - The UID is printed on Serial Monitor.
   - LED turns ON.
   - Buzzer gives a short beep.
   - Servo opens the lid (90°).
3. After 3 seconds:
   - Lid closes (0°).
   - LED turns OFF.
4. System resets and waits for next card.


## 📷 Applications
- Smart dustbins
- Contactless access systems
- Automated storage systems
- IoT-based smart home projects
