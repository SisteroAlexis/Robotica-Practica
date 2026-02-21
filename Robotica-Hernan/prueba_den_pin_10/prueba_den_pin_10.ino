#include <Servo.h>  //bibloteca de servo
#include <Wire.h>   //usos varios y para el rtc




int led = 10;
int pot=A0;
int luz = A1;
int sensor=0;

Servo servo_9;       //servo que conecta con el ping 9


void setup() {
 pinMode(led,OUTPUT);


 servo_9.attach (9,500,2500);   //puedo dejarlo como servo_9.attach (9) pero los otros datos son el minio y maximo que se pueden poner en el angulo de rotacion.
Serial.begin(9600);            //inicializo el puerto en 9600, se puede configurar de varias formas pero esta es la mas estandar.


}

void loop() {
 analogWrite(led,delayval());

int caso = 0;
CalcularSensor(&sensor);



caso=sensor;

 

  switch (caso){
    case 1:    //no se riega

    Serial.println("no es necesario regar");

    break;
    
    case 2:  //regado corto y suave

    
    Serial.println("Es necesario un riego corto y suave");
    mover (30,3000); //angulo de 30 grados y 5 min de duracion. 

    break;

    case 3:  // regado corto e intenso
    
    Serial.println("Es necesario un riego corto e intenso");
    mover (85,3000); //angulo de 85 grados y 5 min de duracion. 

    break;

    case 4: //regado largo e intenso 
    
    Serial.println("Es necesario un riego largo e intenso");
    mover (90,6000); //angulo de 90 grados y 10 min de duracion. 

    break;

   //defaul: se entra a esta opscion si hay algun error. y permite finalizar el programa.
    default:
    Serial.println("Error");
    Serial.flush();


    delay(3000);  //delay de seguridad antes del abort
    abort();   // finaliza el programa
    break;

  
 delay(100);





}
delay(100);
}



int delayval()       //calcula un delay o una entrada de potenciometro.
{
  int v = analogRead(A0);
  v /=4;
  return v;
}



void mover (int a , int tiempo )   //a es el angulo que se va a abrir la canilla y tiempo el tiempo de regado
{
  for (int i = 0;  i<=a; i++)
     { servo_9.write(i); delay(15); }

 delay(tiempo);   
 
  for (int i= a; i >= 0; i--)
     { servo_9.write(i);    delay(15);}
}



void CalcularSensor (int *sensor){
int x=0;
x=analogRead(luz);

if (x <=400 )              *sensor = 1;
else if ( x>400 &&  x<800) *sensor =2;
else                       *sensor =3;
  
}
