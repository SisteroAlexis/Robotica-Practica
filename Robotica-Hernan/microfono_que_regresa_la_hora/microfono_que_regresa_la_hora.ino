#include <DS1302.h>
#include <TimeLib.h>
#include <Wire.h>
#include "RTClib.h"


//#include "RTClib.h" // Opción recomendada: Biblioteca "DS1302" de Henning Karlsen

//const int sensor=A0; //No es necesario declara esto pero me sirve para practicar
RTC_DS1307 rtc;   // o RTC_DC1307---RTC_DS3231
//RTC_DS1302 rtc(8, 7, 6);

void setup() {
//pinMode (sensor,INPUT);
Serial.begin(9600);
//rtc.begin();


//if (!rtc.begin()) {
//Serial.println("No se encuentra el RTC");      //Permite ler la hora y si no la encuentra tira un mensaje.
// while (1);

rtc.adjust(DateTime(F(__DATE__), F(__TIME__)));  // Solo la primera vez para ajustar la hora
 
}

void loop() {

int valor = digitalRead(A0);
Serial.println(valor);

if (valor > 60){
  DateTime tiempo = rtc.now();
  Serial.println ("ruido detectado a las : ");
  Serial.print (tiempo.hour());
  Serial.print (":");
  Serial.print (tiempo.minute());
  Serial.print (":");
  Serial.println(tiempo.second());

  }

 delay(800);

}
