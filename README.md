# Smart Fan using PIR & DHT11

An Arduino-based smart fan that combines temperature sensing and motion detection for automatic fan control.

## Features
- DHT11 temperature monitoring
- PIR-based human presence detection
- Automatic fan speed control
- Fan switched off when no motion is detected
- Serial Monitor temperature/status output

## Hardware
- Arduino Uno
- DHT11 temperature sensor
- PIR motion sensor
- DC fan
- Transistor/MOSFET or suitable motor driver
- External fan supply

## Logic
The fan operates when motion is detected. Its speed level is selected according to the measured temperature.

## Libraries
- DHT sensor library
