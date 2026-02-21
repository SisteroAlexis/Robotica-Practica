int pinInterruptor = 2;  // Pin donde está la tecla
int pinRelay = 8;        // Pin de salida al relay
long tiempoEncendido = 0;   //usamos el long para evitar errores //ver que pasa despues de mucho tiempo.  
long tiempoMaximo = 9000;  // 9seg 
bool reflectorEncendido = false;

void setup() {
 pinMode(pinInterruptor, INPUT);  
  pinMode(pinRelay, OUTPUT);
  digitalWrite(pinRelay, LOW);     // Apagar al inicio

}

void loop() {


  
  int estadoTecla = digitalRead(pinInterruptor);  //lectura de la tecla
  
  

  if (estadoTecla == HIGH and (control == 1 or control == 2 or control == 3) ) //aca agrego un doble dato de control para verificar si ya paso el tiempo y se apago solo.
  { // Si se presiona o está en ON    
    if (!reflectorEncendido and (control == 1 or control == 3) )
    {
      digitalWrite(pinRelay, HIGH);  // Enciende el relay
      reflectorEncendido = true;  
      tiempoEncendido = millis();    // Guarda el tiempo de inicio
      
      control = 1;
      
    } else 
     {
      // Si ya está encendido, verifica si pasó el tiempo
          if (millis() - tiempoEncendido >= tiempoMaximo) //compara el tiempo encendido con el tiempo maximo
         {
           digitalWrite(pinRelay, LOW);  // Apagar el relay
           reflectorEncendido = false; 
           control = 2;
           delay (10);  //delay interno para evitar fallos
         }
     }
  } else 
  {
    // Si la tecla está apagada, se apaga el relay
    digitalWrite(pinRelay, LOW);
     reflectorEncendido = false; 
     
     control= 3;
     delay(10);  //delay interno para evitar fallos
  }

  delay(50);  //delay externo para evitar fallos
}
