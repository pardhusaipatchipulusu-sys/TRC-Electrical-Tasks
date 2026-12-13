# PIR Motion Detection Security Alarm

## Aim

  To build an Arduino-based motion alarm that detects movement with a PIR sensor and sounds a buzzer when motion is detected.

## Components Used

- Arduino Uno
- PIR motion sensor
- Piezo buzzer
- Series resistor for the buzzer circuit

## Working of the Circuit

The Arduino sets pin 12 to read the PIR sensor and pin 8 to control the buzzer. It continuously checks the sensor’s output. When motion is detected, the sensor sends a HIGH signal, and the buzzer sounds at 1500 Hz for 2500 ms. The Arduino then waits 5 seconds before checking again. When the sensor sends a LOW signal, the buzzer is turned off.

If the sensor stays HIGH, the buzzer sounds again after each 5-second wait. During that wait, the Arduino can’t check the sensor.

## Wokwi Link

https://wokwi.com/projects/483113290827645953
