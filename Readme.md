# 🔋 Smart Battery Management System

## 📌 Project Description

The Smart Battery Management System (BMS) is an Arduino UNO based embedded system designed to monitor battery health in real time. The system measures battery temperature and battery charge level, classifies the battery status into Safe, Warning, and Critical conditions, and alerts users through LEDs, a buzzer, and an LCD display.

This project demonstrates the basic working principles of Battery Management Systems used in electric vehicles (EVs), solar energy storage, UPS systems, and portable electronic devices.

---

## 🚀 Features

- Real-Time Battery Monitoring
- Battery Charge Level Measurement
- Temperature Monitoring
- LCD Status Display
- Visual Alert System
- Audible Warning Alarm
- Battery Health Classification
- Embedded Battery Protection Concept

---

## 🛠 Components Used

- Arduino UNO
- TMP36 Temperature Sensor
- Potentiometer (Battery Level Simulation)
- LCD 16×2 Display
- Green LED
- Yellow LED
- Red LED
- Piezo Buzzer
- 220Ω Resistors
- Breadboard
- Jumper Wires

---

## 🔌 Circuit Connections

### TMP36 Temperature Sensor

| TMP36 Pin | Arduino |
|------------|----------|
| Left | 5V |
| Middle | A0 |
| Right | GND |

---

### Potentiometer (Battery Level)

| Potentiometer Pin | Arduino |
|-------------------|----------|
| Left | 5V |
| Middle | A1 |
| Right | GND |

---

### LEDs

#### Green LED

| LED Pin | Arduino |
|----------|----------|
| Anode (+) | D3 |
| Cathode (-) | 220Ω → GND |

#### Yellow LED

| LED Pin | Arduino |
|----------|----------|
| Anode (+) | D4 |
| Cathode (-) | 220Ω → GND |

#### Red LED

| LED Pin | Arduino |
|----------|----------|
| Anode (+) | D5 |
| Cathode (-) | 220Ω → GND |

---

### Piezo Buzzer

| Buzzer Pin | Arduino |
|-------------|----------|
| Positive (+) | D6 |
| Negative (-) | GND |

---

### LCD Connections

| LCD Pin | Arduino |
|----------|----------|
| VSS | GND |
| VDD | 5V |
| VO | GND |
| RS | D12 |
| RW | GND |
| E | D11 |
| D4 | A2 |
| D5 | A3 |
| D6 | A4 |
| D7 | A5 |
| A | 5V |
| K | GND |

---

## ⚙️ Working Principle

The system continuously monitors battery temperature and battery charge level.

### 🟢 Safe Condition

Conditions

- Battery Level > 70%
- Temperature < 35°C

Actions

- Green LED ON
- LCD displays battery status
- Buzzer OFF

LCD Output

```text
BATTERY: GOOD
SAFE 85%
```

---

### 🟡 Warning Condition

Conditions

- Battery Level between 30% and 70%
- OR
- Temperature between 35°C and 45°C

Actions

- Yellow LED ON
- LCD displays warning
- Buzzer OFF

LCD Output

```text
LOW BATTERY
LEVEL: 55%
```

---

### 🔴 Critical Condition

Conditions

- Battery Level < 30%
- OR
- Temperature > 45°C

Actions

- Red LED ON
- Buzzer ON
- LCD displays emergency alert

LCD Output

```text
CRITICAL!
CHK BATTERY
```

---

## 📊 Applications

- Electric Vehicles (EV)
- Battery Management Systems (BMS)
- Solar Energy Storage
- UPS Systems
- Portable Power Stations
- Lithium Battery Packs
- Smart Power Backup Systems

---

## 📚 Learning Outcomes

- Arduino Programming
- Analog Sensor Interfacing
- Temperature Monitoring
- Battery Level Estimation
- LCD Interfacing
- Alarm System Design
- Embedded Systems Development
- Battery Management Fundamentals

---

## 🔮 Future Enhancements

- ESP32 IoT Integration
- Cloud-Based Battery Monitoring
- Mobile App Dashboard
- Current Sensor Integration
- Voltage Sensor Integration
- Cell Balancing
- Battery Charging Control
- Data Logging
- AI-Based Battery Health Prediction

---

## 👨‍💻 Author

**MANAS VARANASI**

### 🚀 Day 28 of 45 Days Embedded Systems & Electronics Challenge

### 🔋 Project: Smart Battery Management System

Building One Project Every Day To Strengthen My Embedded Systems, IoT, and Industrial Electronics Skills.

---

## 📂 Repository Information

**Repository Name**

day28-smart-battery-management-system

**Code File**

Smart_Battery_Management_System.ino

**Circuit Name**

Smart Battery Management System Circuit

**Project Type**

Embedded Systems | Battery Management | Arduino Project