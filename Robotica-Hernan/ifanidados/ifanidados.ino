//Programa de practica integrador.
//utilizo gran parte de lo aprendido para crear un programa un poco complejo que sirve para practicar y repasar el uso de muchas herramientas.
//sirve para controlar un regado automatico segun la fecha, hora,  humenad y la luz. ademas tiene un motor controlado por mofet que prende una bomba de agua. y todo esto es asigonado por 2 botones.
//simulacion en Wokwi: https://wokwi.com/projects/432016762526149633
#include <Servo.h>  //bibloteca de servo
#include <Wire.h>   //usos varios y para el rtc
#include "RTClib.h" //bibloteca añadida para rtc 


Servo servo_9;       //servo que conecta con el ping 9
const int analogpin = A0;  //pin que mide la humedad

RTC_DS1307 rtc;   // no declaro a que pin va wire lo asigna automaticamente a A4.2 o A5.2  (conectalo ahi boludo). Importante siempre saber con que rtc se trabaja.
                  //si utilizamos otro tipo de rtc tenemos que cambiar la biblotecla y su forma de declar. me tomo 2 dia el buscar las biblotemas y no pude.  
                  //hasta que Jaime me la paso. Grande Jaime.

//esto no lo vimos pero es importante.
//const permite declarar constantes. Las cuales no puede ser modificadas en el programa.
//ya que si solo usaramos int boton = 3; realmente se puede modificar facil y romper todo en el loop.
//con solo poner boton = 4; romperiamos todo, Nota: me dio curiosidad y despues lo voy a intentar.
//Nota de la Nota: Efectivamente se puede hacer y romper todo o usar de forma practica link para tinker:  https://www.tinkercad.com/things/hiGExEtrEK7-spectacular-amur  //nose si ustedes pueden abrirlo. avisarme pliss


const int botonPrendido = 5;
const int botonApagado = 4;
const int ledVerde = 3;  
const int ledRojo = 11;

int potenciometroV = A1;  //no es necesario declarlo en el setup Arduino siempre lo considera de modo lectura
int potenciometroR = A2;  //no es necesario declarlo en el setup
int tiempo=0; int sensor=0;



void setup() {
//configuracion estandar de los componentes 
pinMode (botonPrendido,INPUT);
pinMode (botonApagado,INPUT);

pinMode (ledVerde,OUTPUT);
pinMode (ledRojo,OUTPUT);

pinMode (analogpin,INPUT);

//configuraciones un poco mas complejas.

//Configuracion del servo
servo_9.attach (9,500,2500);   //puedo dejarlo como servo_9.attach (9) pero los otros datos son el minio y maximo que se pueden poner en el angulo de rotacion.
Serial.begin(9600);            //inicializo el puerto en 9600, se puede configurar de varias formas pero esta es la mas estandar.

//configurar el RTC
if (!rtc.begin()) {
    Serial.println("No se encontró el RTC");
    Serial.flush() ;  //asegura la lectura del mensaje anterior antes de aplicar el abort
    delay(1000);  //buena practica para evitar problemas de lectura muy rapidas que generen errores
    abort ();
  }
if (!rtc.isrunning()) {
    Serial.println("RTC no está funcionando, se ajusta la hora...");
    Serial.flush() ;
    rtc.adjust(DateTime(F(__DATE__), F(__TIME__))); // Ajusta a la hora de compilación
}
}
void loop() {


analogWrite(ledVerde,delayvalV());  //modifica la intencidad de un led. poco practico para la funsion del proyecto pero sirve para practicar.
analogWrite(ledRojo,delayvalR());


sensor=0;  //reinicio las variables del bucle para asegurar el correcto funcionamienta.
tiempo=0;


int  sol=0;

int luz = CalculoLuz(sol);       //Funsion que calcula la intencidad,(candela) de la luz con un sensor



if (luz == 1)
{  

DateTime fechaRTC =rtc.now();          //crea una variable nueva para guardar la fecha y hora.
CalcularTiempo (tiempo,fechaRTC) ;     //CalcularTiempo es una funcion que segun el mes y el horario del RTC regresa un numero. //lo paso por referencia
CalcularSensor (&sensor);               //CalcularSensor en una funcion que lee el sensor y regresa un numero.  //lo paso por puntero
int caso = calculo(tiempo,sensor) ;    //calculo es una funcion que segun el tiempo y el sensor de humedad regresa el caso, utilizado para regar.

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

    
  }
    } else Serial.println("No es necesario regar, porque la intencidad de la luz no es la correcta.");
  delay(3600);  //delay de 1 hora

  
}





// ----------------- FUNCIONES -----------------
int delayvalV()       //calcula un delay o una entrada de potenciometro.
{
  int v = analogRead(A1);
  v /=4;
  return v;
}

int delayvalR()       //calcula un delay o una entrada de potenciometro.
{
  int v = analogRead(A2);
  v /=4;
  return v;
}



void CalcularTiempo(int &tiempo, DateTime fecha) {
  int mes = fecha.month();
  int hora = fecha.hour();

  // Verano
  if (mes == 12 || mes == 1 || mes == 2) {
    if (hora >= 6 && hora < 8)       tiempo = 2;  // mañana
    else if (hora >= 8 && hora < 16) tiempo = 1;  // día
    else if (hora >= 16 && hora < 20) tiempo = 1;  // tarde
    else                               tiempo = 4;  // noche
  }

  // Otoño
  else if (mes == 3 || mes == 4 || mes == 5) {
    if (hora >= 7 && hora < 9)       tiempo = 2;
    else if (hora >= 9 && hora < 17) tiempo = 1;
    else if (hora >= 17 && hora < 19) tiempo = 2;
    else                               tiempo = 1;
  }

  // Invierno
  else if (mes == 6 || mes == 7 || mes == 8) {
    if (hora >= 6 && hora < 12)       tiempo = 2;
    else if (hora >= 12 && hora < 16) tiempo = 1;
    else if (hora >= 16 && hora < 19) tiempo = 2;
    else                               tiempo = 1;
  }

  // Primavera
  else if (mes == 9 || mes == 10 || mes == 11) {
    if (hora >= 7 && hora < 9)       tiempo = 3;
    else if (hora >= 9 && hora < 16) tiempo = 1;
    else if (hora >= 17 && hora < 19) tiempo = 3;
    else                               tiempo = 1;
  }
}

void CalcularSensor (int *sensor){
int x=0;
x=analogRead(analogpin);

if (x <=400 )              *sensor = 0;
else if ( x>400 &&  x<800) *sensor =1;
else                       *sensor =2;
  
}


int calculo (int tiempo, int sensor)
{
  int resultado =0;
  if (tiempo == 1 || sensor ==0 )                      resultado = 1;
  else if (tiempo == 4 && sensor !=0)                  resultado = 4;
  else if ((tiempo == 2 || tiempo ==3)&& sensor ==1)   resultado = tiempo;  //parte compleja del programa 
  else if ((tiempo == 2 || tiempo ==3)&& sensor ==2)   resultado = tiempo+1; // lo que pasa aca es que si la humedad es baja va a regar mas pero gracias a las funciones de tiempo esto va    // nota oculta quien lea esto se lo agradesco y se gana  docena de facturas para toda la clase. pedirmelo y agradecido se las doy.      
                                                                         // adepender tambien del tiempo. permitiendo que si la humedad es baja pero el tiempo no es el adecuado no se riegue
  return resultado;
}

//funsion que calcula la luz, la forma de conectarlo es simple,  5 v en una pata y en la otra el ping a arduino el problema es que en este ultimo ping va una resistencia
//y esa resistencia da problemas. en mi arduino solo funciona con coneccion directa a la placa sin conectar el protoboard.

int CalculoLuz (int sol)
{
  
  
  int x = analogRead(A4);

  if (x <= 70)               sol = 0;
  else if (x >100)           sol = 1;                 
  //else                     sol = 1;


  Serial.println(x);
  return sol;
}

void mover (int a , int tiempo )   //a es el angulo que se va a abrir la canilla y tiempo el tiempo de regado
{
  for (int i = 0;  i<=a; i++)
     { servo_9.write(i); delay(15); }

 delay(tiempo);   
 
  for (int i= a; i >= 0; i--)
     { servo_9.write(i);    delay(15);}
}




//gracias por leer todo si ves algun error o alguna forma mejor de hacerlo avisame y vamos a mejorando entre todos :D ☺☻♥♦♣♠ =D
