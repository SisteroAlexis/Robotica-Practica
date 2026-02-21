#include <Servo.h>

int pos = 0;

Servo servo_9;

void setup()
{
  servo_9.attach(9, 500, 2500);  // e 500 y el 2500 define los valores minimo y maxio del angulo del servo
}

void loop()
{

  for (pos = 0; pos <= 180; pos += 1) {
    
    servo_9.write(pos);
    delay(15); 
  }
  for (pos = 180; pos >= 0; pos -= 1) {
    
    servo_9.write(pos);
    delay(15); 
  }
}
