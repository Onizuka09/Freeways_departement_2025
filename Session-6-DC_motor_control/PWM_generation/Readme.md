# PWM Generation 
- Choose a PWM channel (0 to 15)
- set the Frequency 5000Hz 
- set duty cycle (& to 16 bits )
- connect the PWM channet to a GPIO Pin 
# The ESP32 PWM 
all the pinouts (21 pins ) of the ESP32-WROOM32 suppots PWM. 
to generate a PWM signal, the ESP32 relyes on `LEDC` peripheral. 
This peripheral 