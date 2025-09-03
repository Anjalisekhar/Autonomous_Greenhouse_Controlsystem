# Autonomous Greenhouse Control System

## Objective
Build a system to automate greenhouse conditions for optimal plant growth.

## Description
This project integrates temperature, humidity, and light sensors with a STM32F405 microcontroller to automatically control the greenhouse environment. The system adjusts fans, LED indicators, and humidity devices to maintain optimal plant growth conditions.

## Hardware Required
- CORTEX M4-STM32F405 Board
- DHT11 Sensor (Temperature & Humidity)
- Photoresistor Sensor Module
- Motor Driver - Dual TB6612FNG
- 5V 2A Power Supply with Dual Pin DC Plug
- DC Power Module Adapter Plate
- LEDs – RED and GREEN
- LED Bar Graph Indicator
- DC LED Bulbs – 2 Nos
- 5V DC Motor with Fans
- 12V Battery – 2 Nos
- Relay Module – 2 Nos
- 7-Segment Display

## Software Required
- STM32Cube IDE

## Expected Results & Test Cases

### Security
- LCD shows "Welcome" on Power On.
- Pressing `*` prompts "Security Code".
- Enter security code followed by `#` to confirm.
- Random 4-digit code displayed on 7-segment every 20 seconds.
- Correct code → "Access Granted" & GREEN LED ON.
- Wrong code → "Access Denied. Try Again!" & RED LED ON.

### Temperature Control
- **Temp ≥ X°C**: Activate fan, LCD Line 1: `Temp: <value>°C`, Line 2: `Mild Hot`.
- **Temp < X°C**: Deactivate fan, LCD Line 1: `Temp: <value>°C`, Line 2: `Cool`.

### Light Control
- LED bars turn on progressively as environment darkens.
- LED bars turn off progressively as environment brightens.

### Humidity Control
- LED bulbs turn on as humidity increases.
- LED bulbs turn off as humidity decreases.

### Messaging
- Every 3 seconds, send greenhouse data via UART:
