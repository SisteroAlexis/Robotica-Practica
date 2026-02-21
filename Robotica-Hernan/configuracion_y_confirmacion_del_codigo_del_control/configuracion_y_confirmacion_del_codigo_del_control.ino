#include <IRremote.h>
#define PIN_IR 2  // conecta el pin 2 con el IR
IRrecv receptor(PIN_IR);  // crea el objeto de receptor.

void setup() {
  Serial.begin(9600);
  IrReceiver.begin(PIN_IR, ENABLE_LED_FEEDBACK);  // Inicializa el receptor IR
}

void loop() {
  if (IrReceiver.decode()) { // Si el receptor detecta una señal IR...
     Serial.println("Código: 0x");  // Escribe en el monitor serial 
    Serial.println(IrReceiver.decodedIRData.command, HEX); //Muestra el código recibido en formato hexadecimal 
    receptor.resume();// Prepara el receptor para escuchar el próximo botón 
  }
  delay(100);
}























































































  
