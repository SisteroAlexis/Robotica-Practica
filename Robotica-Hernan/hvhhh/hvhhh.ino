//Servo que depende de la humedad 

#include <Servo.h>
#include <Wire.h>

Servo servo_9;
int analogpin = A1;  // Pin que mide la humedad


int sensor = 0;

void setup() {
  pinMode(analogpin, INPUT);
  servo_9.attach(9, 500, 2500);  // Rango de movimiento del servo
  Serial.begin(9600);
  pinMode(A0, OUTPUT);  //experimento. se puede usar como un vcc
}

void loop() {
  digitalWrite(A0, HIGH);  //ponemos el pin en HIGH para que tenga corriente. futuramente puede ser util saber esto.
  sensor = 0;
 

    
    int caso = CalcularSensor(sensor);               //calculamos en que caso cae 


    switch (caso) {
      case 1:
        Serial.println("No es necesario regar");
        break;

      case 2:
        Serial.println("Riego corto y suave");
        mover(30,3000);  // 5 min   agregar 00
        break;

      case 3:
        Serial.println("Riego corto e intenso");
        mover(85,3000);  // 5 min   agregar 00
        break;

      case 4:
        Serial.println("Riego largo e intenso");
        mover(90,6000);  // 10 min agregar 00
        break;

      default:
        Serial.println("Error");
        Serial.flush(); //obliga al programa a escribir el ultimo print ,util para los abort
        abort(); //finaliza el programa
        break;
    }
  

  delay(3600);  // Esperar 1 hora antes de volver a verificar agregar 000
  
}

// ----------------- FUNCIONES -----------------


int CalcularSensor(int sensor) 
{
  int x = analogRead(analogpin);

  if (x <= 400)                 sensor = 1;
  else if (x > 400 && x <= 600) sensor = 2;
  else if (x>600 && x <800)     sensor = 3;                    
  else                          sensor = 4;
  return sensor;
}



void mover(int a, int tiempo) {
  for (int i = 0; i <= a; i++) {
    servo_9.write(i);
    delay(15);
  }

  delay(tiempo);

  for (int i = a; i >= 0; i--) {
    servo_9.write(i);
    delay(15);
  }
}n
