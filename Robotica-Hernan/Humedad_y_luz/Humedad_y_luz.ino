//Servo que depende de la humedad y la luz

#include <Servo.h>


Servo servo_9;
int analogpin = A1;  // Pin que mide la humedad
int sensorLuz = A2;  // Pin que mide la luz

int sensor = 0;

void setup() {
  pinMode(analogpin, INPUT);
  servo_9.attach(9, 500, 2500);  // Rango de movimiento del servo
  Serial.begin(9600);
  
}

void loop() {
  digitalWrite(A3, HIGH);
  sensor = 0;
 

int  sol=0;

int luz = CalculoLuz(sol);       //Funsion que calcula la intencidad,(candela) de la luz con un sensor



if (luz == 1)
{  
  
  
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
        mover(75,3000);  // 5 min   agregar 00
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
}
  else Serial.println("No es necesario regar, porque la intencidad de la luz no es la correcta.");

  delay(3600);  // Esperar 1 hora antes de volver a verificar agregar 000
  
}

// ----------------- FUNCIONES -----------------


int CalcularSensor(int sensor) 
{
  int x = analogRead(analogpin);

  if (x <= 400)                 sensor = 4;
  else if (x > 400 && x <= 600) sensor = 3;
  else if (x>600 && x <800)     sensor = 2;                    
  else                          sensor = 1;
  return sensor;
}



void mover(int a, int tiempo) {
  for (int i = 0; i <= a; i++) {
    servo_9.write(i);
    delay(30);
  }

  delay(tiempo);

  for (int i = a; i >= 0; i--) {
    servo_9.write(i);
    delay(30);
  }
}



int CalculoLuz (int sol)
{
  
  
  int x = analogRead(A2);

  if (x <= 70)               sol = 0;
  else if (x >100)           sol = 1;                 
  //else                     sol = 1;


  Serial.println(x);
  return sol;
}
