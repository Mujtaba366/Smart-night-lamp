Smart Light System

A simple Arduino smart light project using an LDR (Light Dependent Resistor) to automatically control LED brightness based on ambient light levels.

Features
Automatically adjusts LED brightness
Dark room = LED off
Bright room = LED brighter
Smooth PWM brightness control
Real-time light sensor values in Serial Monitor
Components
Arduino Nano
LDR (Light Sensor)
10kΩ resistor
LED
Breadboard
Jumper wires
Wiring
LDR
5V ── LDR ──┬── A6
            |
           10kΩ
            |
           GND
LED
LED connected to D9
LED is active LOW
Resistor connected in series with LED

How It Works

The LDR changes resistance depending on the amount of light hitting it.

Low light → lower sensor value
Bright light → higher sensor value

The Arduino reads the sensor value and changes LED brightness using PWM.

Funny Discovery

If the LED and LDR face each other, they create a feedback loop:

LED brightness affects the LDR
LDR changes the LED brightness again
Causes flickering or oscillation
