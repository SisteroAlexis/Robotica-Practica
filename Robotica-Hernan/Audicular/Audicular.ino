

int pin = A1;


void setup() {
Serial.begin(9600); //se abre el puerto serial
  

}

void loop() {

int valor = analogRead(pin); //creamos una variable y lee asignamos el valor de la lectura
Serial.println(valor);       //mostramos ese valor en la pantalla
delay(200);

if (valor >50)
Serial.println("por que gritas?");
delay(200);
}
