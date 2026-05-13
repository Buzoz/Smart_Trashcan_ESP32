# Smart_Trashcan_ESP32

🚀 Project Overview
The system uses distance detection to manage the behavior of the trashcan lid. The hardware logic is controlled by an ESP32, which processes input from an ultrasonic sensor to trigger a servo motor.

Key Components
ESP32 Dev Board: The main microcontroller used for logic and processing.  
HC-SR04 Ultrasonic Distance Sensor: Used to detect the proximity of a person.  
SG90 Servo Motor: Provides the mechanical movement to open and close the lid.

🛠️ Setup Phase
During initialization, the following steps are performed:Communication: Serial communication is established to provide real-time feedback via the serial monitor.  Sensor Configuration: The ultrasonic sensor pins are assigned for trigger (output) and echo (input) signals.  Servo Calibration: The servo is attached and moved to its initial closed position, defined as 0

🔌 Wiring & Code
The repository includes:
SmartTrashcan.ino: The complete C++ source code for the ESP32 .  
Wiring Diagram: Visual representation of the breadboard connections between the ESP32, SG90 Servo, and HC-SR04 sensor.
