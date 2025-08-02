
// HCPCA9685 library, which allows you to control servos using the PCA9685 16-channel PWM driver via I2C.
#include <HCPCA9685.h>


#define I2CAdd 0x40

#define JoyX A0
#define JoyY A1
#define JoyY2 A2


int Servobase;
int Servoarm;
int Servoarm2;
int Servostand;
int Servostand2;



// Creates an instance of the PCA9685 controller with the specified I2C address.
HCPCA9685 HCPCA9685(I2CAdd);




void setup(){
 HCPCA9685.Init(SERVO_MODE);
 HCPCA9685.Sleep(false);
}
void loop(){
 int valX = analogRead(JoyX); // Read current value of Joystick 1 X axis
 int valY = analogRead(JoyY); // Read current value of Joystick 1 Y axis
 int valY2 = analogRead(JoyY2);


// Map Joystick Axis values to servo Min and Max position
 Servostand = map(valY2, 0, 1023, 420, 0); // Used to move Servo 0
 Servostand2 = map(valY2, 0, 1023, 0, 420); // Used to move Servo 12 inverted




 Servoarm = map(valY, 0, 1023, 0, 420); // Used to move Servo 4
 Servoarm2 = map(valY, 0, 1023, 420, 0); // Used to move Servo 8 inverted


 Servobase = map(valX, 0, 1023, 0, 420);


// Move Servos to read postion from Joystick
 HCPCA9685.Servo(0, Servobase); // Move Servo 0
 HCPCA9685.Servo(4, Servoarm); // Move Servo 12
 HCPCA9685.Servo(6, Servoarm2); // Move Servo 4
 HCPCA9685.Servo(8, Servostand); // Move Servo 8
 HCPCA9685.Servo(10, Servostand2);
}

