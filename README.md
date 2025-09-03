 
# I2C Address Reading Utility for Arduino

This project helps you identify the I2C address of an LCD display (or any I2C device) connected to your Arduino. It scans all possible I2C addresses and prints the detected ones to the Serial Monitor, making it easy to configure your display in other projects.

## Project Motivation
Currently, I am developing a clock using an Arduino LCD display. To avoid using too many wires, I researched and found the I2C module for the LCD display. However, it was necessary to find the correct address to connect and set up the display with the I2C module. This project was created to help identify the I2C address easily and ensure proper configuration.

## How It Works
- The Arduino runs a sketch that scans the I2C bus.
- Any device found on the bus will have its address printed in hexadecimal format to the Serial Monitor.
- This is especially useful for finding the address of I2C LCDs, which can vary depending on the module.

## What is I2C? (From the Arduino Perspective)
I2C (Inter-Integrated Circuit) is a simple and efficient way for Arduino to communicate with multiple devices using only two pins: SDA (data) and SCL (clock).

On Arduino:
- The Arduino usually acts as the master, controlling the communication.
- Multiple I2C devices (such as sensors, LCD displays, EEPROMs) can be connected to the same SDA and SCL pins.
- Each device has a unique address, allowing the Arduino to send commands or read data from each one individually.
- The `Wire.h` library makes it easy to use I2C, providing functions to start communication, send and receive data, and scan for connected devices.

In summary, I2C allows Arduino to expand its capabilities by connecting multiple peripherals in an organized way with minimal wiring.

## Circuit Example
Connect your LCD I2C module to the Arduino as shown below:

- **VCC** → 5V
- **GND** → GND
- **SDA** → A4 (on Uno)
- **SCL** → A5 (on Uno)

Refer to the image below for a visual guide:

![I2C Address Reading Example](docs/i2c_address.JPG)

## Usage
1. Upload the code from `main.cpp` to your Arduino.
2. Open the Serial Monitor (baud rate: 9600).
3. The detected I2C addresses will be displayed. Example output:
	```
	Address: 27
	Error: 0
	Address Found!
	```

## License
This project is open source and free to use.

