//hacer un programa donde se ingresen 2 numero y luego se emita por pantalla el mayoy o si son =

void setup() {
Serial.begin(9600);

}

void loop() {
 
delay(1007);

randomSeed(millis());
int valor1 = random (0,10);
signed long nose;
delay(6);
int valor2 = random (0,10);
int mayor = valor1;

if (mayor==valor2){Serial.print("los 2 numeros son iguales y su valor es: "); Serial.println(valor1);}
else
if (mayor>valor2){Serial.print("el numero mas grande es el primero:  " + valor1); }
else {Serial.print("el numero mas grande es el segundo: "); Serial.println(valor2);}


delay(10000);

signed long hhhh;
signed long jkkk;
signed long hhfjsjkf;
signed long kkkkkkkk;



}
