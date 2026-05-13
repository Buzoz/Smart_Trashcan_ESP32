# Smart_Trashcan_ESP32
This project aims to build a smart trashcan that opens its lid automatically when a person approaches. The behavior is achieved using an ESP32 development board, a servo motor, and an HC-SR04 ultrasonic sensor for distance detection.

Components:
●	ESP32 Dev Board
●	HC-SR04 Ultrasonic distance sensor
●	SG90 Servo Motor


Function setup():
●	Serial communication is initialized to display information in the serial monitor.
●	The pins for the ultrasonic sensor are configured—one for sending the trigger signal and one for receiving the echo.
●	The servo motor is connected and initially set to the closed position (0°).

Function loop():
●	A short pulse is sent to the ultrasonic sensor to start the distance measurement.
●	The time it takes for the echo to return is measured, indicating how far away an object is.
●	This time is used to calculate the distance in centimeters.
●	The distance is printed to the serial monitor for observation.
●	If an object is detected closer than 20 cm, the servo motor is activated to open the lid.
●	After 2 seconds, the lid is closed again.
●	The program waits for half a second before repeating the process.
