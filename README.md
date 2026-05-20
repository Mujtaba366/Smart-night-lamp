# Smart Light System

A simple Arduino smart light project that automatically adjusts an LED using an LDR (Light Dependent Resistor).

## Features

- Automatic light detection
- PWM brightness control
- Real-time sensor monitoring
- Simple and beginner-friendly circuit
- Uses an Arduino Nano

## Components

- Arduino Nano
- LDR (Light Sensor)
- LED
- 10kΩ resistor
- Breadboard
- Jumper wires

## Wiring

### LDR

```text
5V ── LDR ──┬── A6
            |
           10kΩ
            |
           GND
```

### LED

- LED connected to D9
- LED uses PWM brightness control
- Active LOW output

## How It Works

The LDR detects the amount of surrounding light and sends a value to the Arduino.

- Darker environment → lower sensor value
- Brighter environment → higher sensor value

The Arduino then changes the LED brightness based on the detected light level.

## Interesting Effect

When the LED and LDR face each other, they create an optical feedback loop which can cause flickering or pulsing effects.

## Applications

- Automatic room lighting
- Smart lamps
- Ambient lighting systems
- Basic home automation projects

## License

MIT License
