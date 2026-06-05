import RPi.GPIO as GPIO
import time
import sys

gpiopin=int(sys.argv[1])

GPIO.setmode(GPIO.BCM)
GPIO.setup(gpiopin, GPIO.OUT)
GPIO.output(gpiopin, True)
time.sleep(1)
GPIO.output(gpiopin, False)
GPIO.cleanup()
