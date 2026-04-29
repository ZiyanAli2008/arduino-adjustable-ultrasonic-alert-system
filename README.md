# Arduino Adjustable Ultrasonic Alert System

A smart Arduino-based proximity warning system that uses an ultrasonic sensor to measure distance and a potentiometer to let the user adjust the alert threshold in real time.

## Features

- Real-time distance measurement using ultrasonic sensing
- User-adjustable alert distance with potentiometer
- Green LED indicates safe range
- Red LED indicates object is within warning distance
- Buzzer activates when object enters selected threshold
- Live system data displayed in Serial Monitor
- Adjustable sensitivity without changing code

## How It Works

The ultrasonic sensor continuously measures the distance to nearby objects.

The potentiometer acts as a control knob that changes the alert threshold from approximately:

- 5 cm minimum
- 50 cm maximum

If an object moves closer than the selected threshold:

- Red LED turns ON
- Buzzer sounds

If the object remains outside the threshold:

- Green LED turns ON
- System remains silent

## Components Used

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Potentiometer
- Red LED
- Green LED
- Buzzer
- Breadboard
- Jumper Wires
- Resistors

## Pin Connections

### Ultrasonic Sensor
- Trig Pin → Arduino Pin 9
- Echo Pin → Arduino Pin 8

### LEDs
- Green LED → Pin 7
- Red LED → Pin 5

### Buzzer
- Pin 12

### Potentiometer
- Middle Pin → A0
- Side Pins → 5V and GND

## Files Included

- `main.ino` → Arduino source code
- `README.md` → Project documentation

## Skills Demonstrated

- Embedded systems programming
- Sensor integration
- Analog input processing
- Real-time control systems
- Threshold calibration
- Hardware debugging
- Interactive system design

## Future Improvements

- Add yellow warning zone LED
- LCD screen for distance + threshold display
- Adjustable buzzer volume
- Save preferred threshold to EEPROM
- Portable battery-powered version

## Author

Ziyan Ali  
Aspiring Electrical Engineering and Computer Engineering Student
