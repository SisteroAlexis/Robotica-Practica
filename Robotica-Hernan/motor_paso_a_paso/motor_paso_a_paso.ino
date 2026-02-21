#include <IRremote.h>

#define PIN_IR 2  // conecta el pin 2 con el IR
IRrecv receptor(PIN_IR);  // crea el objeto de receptor.

int IN1 = 8;
int IN2 = 9;
int IN3 = 10;
int IN4 = 11;

//estos 4 pin son los que controlan el motor paso a paso

int paso = 0; // Paso actual del motor

void setup() {

  Serial.begin(9600);
  IrReceiver.begin(PIN_IR, ENABLE_LED_FEEDBACK);  // Inicializa el receptor IR
  
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void loop() {
if (IrReceiver.decode()) {
    int codigoRecibido = IrReceiver.decodedIRData.command;
 Serial.print("Código: 0x");
    Serial.println(codigoRecibido, HEX);  // Imprime en hexadecimal

    // Acá va tu switch:
    switch (codigoRecibido) {
      case 0x45:  // CH-
        Serial.println("Botón CH-");
        break;
     case 0x46:  // CH
        Serial.println("Botón CH");
        break;

         case 0x47:  // CH+
        Serial.println("Botón CH+");
        break; 
        
        case 0x44:  // PREV
        Serial.println("Botón PREV");
        break;
        
        case 0x40:  // NEXT
        Serial.println("Botón NEXT");
        break;
        
        case 0x43:  // play/pausa
        Serial.println("Botón PLAY/");
        break;

        case 0x7:  // -
        Serial.println("Botón -");
        break;

         case 0x15:  // +
        Serial.println("Botón +");
        break;

           case 0x9:  // EQ
        Serial.println("Botón EQ");
        break;
        
        case 0x16:  // 0
        Serial.println("Botón 0");
        break;
        
        case 0x19:  // 100+
        Serial.println("Botón 100+");
        break;
        
         case 0xD:  // 200+
        Serial.println("Botón 200+");
        break;

         case 0xC:  // 1
        Serial.println("Botón 1");
        break;
        
        case 0x18:  // 2
        Serial.println("Botón 2");
        break;
        
        case 0x5E:  // 3
        Serial.println("Botón 3");
        break;
        
        case 0x8:  // 4
        Serial.println("Botón 4");
        break;
        
        case 0x1C:  // 5
        Serial.println("Botón 5");
        break;
        
        case 0x5A:  // 6
        Serial.println("Botón 6");
        break;
        
        case 0x42:  // 7
        Serial.println("Botón 7");
        break;
        
        case 0x52:  // 8
        Serial.println("Botón 8");
        break;
        
        case 0x4A:  // 9
        Serial.println("Botón 9");
        break;

    }
}
  IrReceiver.resume();  // Esperar próxima señal

        
  
  moverUnosPasos(10);  // Mover 10 pasos
  delay(2000);         // Esperar 2 segundos
}

// Esta función mueve el motor una cantidad de pasos
void moverUnosPasos(int cantidad) {
  for (int i = 0; i < cantidad; i++) {
    pasoMotor(paso % 4); // Modo de 4 pasos
    paso++;
    delay(5); // Controla la velocidad
  }
}
 
// Secuencia de activación de bobinas
void pasoMotor(int paso) {
  switch(paso) {
    case 0:
      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      break;
    case 1:
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, LOW);
      break;
    case 2:
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
      break;
    case 3:
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
      break;
  }
}
