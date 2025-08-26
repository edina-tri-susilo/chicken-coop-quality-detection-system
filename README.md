# Chicken Coop Quality Detection System

Based on **Arduino Mega 2560** with **DHT11 Sensor**

## 📌 Background

The poultry industry in tropical regions faces challenges from high temperature and humidity, which can cause heat stress in chickens. To support optimal growth and egg production, it is necessary to monitor the coop environment and provide real-time condition feedback.  
This project designs a simple system using **Arduino Mega 2560** and a **DHT11 sensor**, equipped with three LED indicators to show the thermal comfort condition of the chicken coop.

- **Green LED** → comfortable condition (ideal temperature and humidity)
- **Yellow LED** → low temperature
- **Red LED** → high humidity

## 🎯 Objectives

1. Develop an automatic monitoring system for temperature and humidity in chicken coops.
2. Provide visual feedback through LED indicators.
3. Assist farmers in maintaining optimal conditions for chickens.

## ⚙️ Main Components

- **Arduino Mega 2560** → system controller
- **DHT11 Sensor** → measures temperature and humidity
- **LEDs (Red, Yellow, Green)** → visual indicators
- **Arduino IDE** → programming and code upload

## 🔍 Parameters

The ideal coop temperature varies by chicken age:

- 1–7 days: 34 °C
- 8–15 days: 30 °C
- 16–23 days: 28 °C
- 24–30 days: 26.6 °C

For this experiment, the indicators used were:

- Low temperature: < 29 °C → Yellow LED
- High humidity: > 80% → Red LED
- Comfortable condition: 29–34 °C and 60–80% → Green LED

## 🛠️ System Design

- **DHT11 sensor** measures temperature and humidity.
- **Arduino Mega 2560** processes the sensor data.
- Measurement results are displayed using **LED indicators**.
- The system operates in real-time without internet connection.

## 📊 Test Results

| No  | Temperature (°C) | Humidity (%) | Green LED | Yellow LED | Red LED |
| --- | ---------------- | ------------ | --------- | ---------- | ------- |
| 1   | 27               | 80           | -         | ✅         | -       |
| 2   | 30               | 73           | ✅        | -          | -       |

- The Yellow LED lit up at low temperature (27 °C, 80%).
- The Green LED lit up under comfortable condition (30 °C, 73%).
- The Red LED did not activate since humidity >80% was not reached in the test scenario.

## 📌 Conclusion

- The system successfully detected two scenarios (low temperature and comfortable condition).
- **Sensor calibration** and **set point adjustment** are required before practical use in real chicken coops.
- The system can be further developed with **actuators** (relays, fans, light bulbs) or integrated with **IoT/AI** for automatic control.

## Wiring Diagram

The following diagram shows the wiring configuration between the **Arduino Mega 2560**, **DHT11 sensor**, and the **LED indicators**.

![Wiring Diagram](assets/wiring-dht11.png)

**Wiring Explanation:**

- **DHT11 VCC** → Arduino 5V
- **DHT11 GND** → Arduino GND
- **DHT11 Data** → Arduino Digital Pin 7
- **Green LED** → Arduino Digital Pin 8 (with 220Ω resistor to GND)
- **Yellow LED** → Arduino Digital Pin 9 (with 220Ω resistor to GND)
- **Red LED** → Arduino Digital Pin 10 (with 220Ω resistor to GND)

**Notes:**

- Each LED requires a series resistor (220Ω–330Ω).
- Power supply can be from USB or external 9–12V adapter.

## 🔗 References

1. Motorola Semiconductor Data Manual, 1989.
2. Y. Rahmanto, A. Rifaini, S. Samsugi, and S. D. Riskiono, _Water pH Monitoring System in Aquaponics Using Arduino UNO Microcontroller_, 2020.
3. R. Chafidya et al., _Room Temperature Control System in Chicken Incubator Using Fuzzy Logic_, 2020.
4. S. Syarifudin et al., _Design of Temperature and Feed Monitoring System in Chicken Coops Based on IoT_, 2020.
5. T. Millati et al., _The Effect of Storage Temperature on Grain Quality_, 2017.
6. N. I. Afiah et al., _Automation and Monitoring Prototype of Temperature and Humidity in Broiler Chicken Farms Based on IoT_, 2021.

## Functional Logic

```text
1. System starts → Arduino initializes pins and sensor.
2. DHT11 reads temperature and humidity values.
3. Arduino checks the measured values against defined thresholds:
   - If temperature < 29 °C → Yellow LED ON.
   - Else if humidity > 80% → Red LED ON.
   - Else if 29–34 °C AND 60–80% → Green LED ON.
4. Only one LED is active at a time.
5. Process repeats every 2 seconds (real-time monitoring).
```
