const int led1 = 8;
const int led2 = 7;
const int boton1 = 13;
const int boton2 = 12;

bool estadoLed1 = false;
bool estadoLed2 = false;

int estadoAnteriorBoton1 = LOW;
int estadoAnteriorBoton2 = LOW;

unsigned long tiempoInicio = 0;
unsigned long tiempoActual = 0;

void setup() {
  Serial.begin(9600);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(boton1, INPUT);
  pinMode(boton2, INPUT);

  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);

  tiempoInicio = millis();  // Tiempo inicial
}

void loop() {
  tiempoActual = millis();
  Serial.println(tiempoActual);

  // Leer botones
  int lecturaBoton1 = digitalRead(boton1);
  int lecturaBoton2 = digitalRead(boton2);

  // Detectar flanco de subida (pulsación)
  if (lecturaBoton1 == HIGH && estadoAnteriorBoton1 == LOW) {
    estadoLed1 = !estadoLed1; // Alternar el estado del LED
    digitalWrite(led1, estadoLed1);
  }

  if (lecturaBoton2 == HIGH && estadoAnteriorBoton2 == LOW) {
    estadoLed2 = !estadoLed2;
    digitalWrite(led2, estadoLed2);
  }

  // Guardar el estado anterior
  estadoAnteriorBoton1 = lecturaBoton1;
  estadoAnteriorBoton2 = lecturaBoton2;

  // Si pasaron más de 21 segundos, detener
  if (tiempoActual - tiempoInicio > 21000) {
    Serial.println("Fin del programa");
    while (true); // Detener el loop
  }
}
