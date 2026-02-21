#include <Servo.h>


Servo servo10;
void setup() {
 servo10.attach(10, 500, 2500);  // Rango de movimiento del servo
 Serial.begin(9600);
}

void loop() {
  

for (int i = 0; i <= 45; i++) {
    servo10.write(i);
    delay(15);
  }

  delay(1000);

  for (int i = 45; i >= 0; i--) {
    servo10.write(i);
    delay(15);


}

delay(10000);
}

//-----Fusiones-----


void mover (int a, int tiempo) {
  for (int i = 0; i <= a; i++) {
    servo10.write(i);
    delay(30);
  }

  delay(tiempo);

  for (int i = a; i >= 0; i--) {
    servo10.write(i);
    delay(30);
  }
}
