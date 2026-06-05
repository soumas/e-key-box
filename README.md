# E-Key-Box
DIY Electronic Key Box Based on an ABUS KeyGarage 707, Servo Motor, and ESP8266 ESP-01S

# System Description
The E-Key-Box system replaces the mechanical combination lock of the ABUS KeyGarage 707 with a servo motor. As soon as the system is supplied with 5V for approximately 1 second, the servo activates the unlocking mechanism and the key box opens automatically.

TODO: Video

Note that the authentication process itself is not part of the project. To use the E-Key-Box, you need to install a preliminary system that supplies the E-Key-Box with 5 volts for one second to unlock the box when the user has the appropriate authorization.

# Parts & Requirements

| Part | Description | Example / Link |
|------|-------------|---------|
| Key Box | The ABUS KeyGarage 707 is the only key safe supported by this project | https://www.abus.com/at/Privat/Schluesselkasten-KeyGarage/707-KeyGarage |
| Microcontroller | Any microcontroller capable of generating a PWM signal | ESP8266 ESP-01S |
| Step-Down Converter | Converter to obtain the voltage required for the microcontroller from the 5V source (5V --> 3.3V in the case of the ESP8266 ESP-01S) | https://www.amazon.de/dp/B08CVF4BFW |
| Servo | Micro (~ 23×12×24 mm) | SG90 |
| Power Supply | Input voltage for system | 5V DC |
| Connectors | Wiring and soldering materials | Jumper wires, solder |



# Disclaimer
This project is provided under the terms of the accompanying license. The project operator assumes no liability for any damages, losses, or other consequences arising from the use, modification, or distribution of this project.

By modifying the ABUS KeyGarage 707, the original product is altered from its intended design. Such modifications may compromise its security characteristics and will void any warranty, guarantee, certification, or liability claims against ABUS. The user assumes full responsibility for the installation, operation, and use of the modified device.