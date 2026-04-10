# arduino-pot-led-brightness
*How it works:
The potentiometer outputs a value from 0 to 1023. That gets mapped to a brightness value from 0 to 255 and sent to the LED with analogWrite.
The voltage is also calculated from the raw reading and printed to Serial for monitoring.
The buzzer triggers when brightness drops below 2 or goes above 253 — basically when you've turned it all the way down or all the way up.

*Components:
- Arduino Uno
- Potentiometer (10kΩ)
- Blue led
- Active buzzer
- 230Ω resistor (for LED)
- Breadboard
- jumper wires
*What I learned:
This was my first time working with a potentiometer so mapping analog input to PWM output was something i had only seen in videos but never actually built.
The Serial monitor was useful while building being able to watch the voltage update in real time made it easy to verify the math was right.
Adding the buzzer at both limits felt more complete than just triggering it at max.
DEMO:


https://github.com/user-attachments/assets/187daec5-c853-439a-a6a7-6ab477451e2f

