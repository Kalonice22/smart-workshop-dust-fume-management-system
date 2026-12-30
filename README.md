# 🌿 Smart Workshop Dust & Fume Management System

**Safer Workspace | Cleaner Air | Smarter Control**

An IoT-based environmental monitoring and automated ventilation system designed to improve workshop air quality and workplace safety using ESP32 and smart sensors.

---

## 📌 Project Overview

The Smart Workshop Dust & Fume Management System is an innovative mini project that detects workshop pollutants such as wood dust and solder fumes and automatically controls ventilation and dust collection systems.

The project reduces manual intervention and helps maintain a cleaner, healthier, and safer working environment through real-time monitoring and automated control.

## 🎯 Objectives

- Monitor workshop air quality in real time.
- Detect dust, fumes, and equipment activity.
- Automatically activate ventilation systems.
- Reduce unnecessary energy consumption.
- Minimize human exposure to workshop pollutants.
- Provide maintenance alerts and environmental monitoring.

## ⚙️ Hardware Components

| Component | Purpose |
|---|---|
| ESP32 | Main microcontroller |
| ACS712 | Equipment current detection |
| MQ-135 | Gas and air quality monitoring |
| PM2.5 sensor | Dust and particulate monitoring |
| DHT22 | Temperature and humidity monitoring |
| Relay module | Motor and fan control |
| Exhaust fan | Ventilation |
| OLED/LCD display | Local system status |
| Buzzer and LED | Warning alerts |

## 🔄 Working Principle

1. Sensors continuously monitor workshop environmental conditions.
2. The ESP32 processes sensor readings.
3. When equipment activity or elevated pollutant readings are detected, the corresponding dust collection or ventilation system is activated.
4. The dust collector continues operating for 20 seconds after equipment stops.
5. The system provides alerts and environmental status updates.

## ✨ Key Features

- Real-time air quality monitoring
- Automatic equipment detection
- Intelligent ventilation control
- Delayed shutdown mechanism
- Dust and fume detection
- Filter and dust-bin monitoring (proposed)
- IoT dashboard integration (proposed)

## 💻 Software and Technologies

- Arduino IDE
- Embedded C/C++
- ESP32
- Internet of Things (IoT)
- Sensor interfacing

## 🚀 Installation

1. Install Arduino IDE.
2. Add ESP32 board support.
3. Connect the ESP32 to your computer.
4. Open the Arduino source code.
5. Select the appropriate ESP32 board and port.
6. Upload the code.
7. Open Serial Monitor to view sensor readings.

The included starter code is illustrative and requires sensor calibration, hardware-specific adjustments, and supervised low-voltage testing before deployment.

## 🔮 Future Enhancements

- Machine learning-based air quality prediction.
- Mobile application integration.
- Automatic filter cleaning.
- Wearable worker-safety monitoring.
- Cloud-based data storage and analysis.
- Advanced energy-efficient ventilation control.

## 👥 Project Team

- Kalonice Kavya R
- Jayashree G
- John Abecier S
- Jayandra G
- Kamalesh V R

## 🏫 Institution

**KPR Institute of Engineering and Technology, Coimbatore**

Mini Project – Smart Workshop Dust & Fume Management System

---

*Clean Air. Safe People. Smart Workspaces.*
