// Declaracion de variables
int Semaforos[]={1,2,3,4,5,6,7,8,9,10,11,12};

/* Los 12 valores ordenados de segun sus pings
Semaforo1 (verde amarillo rojo) (1,2,3)
Semaforo2 (verde amarillo rojo) (4,5,6)
Semaforo3 (verde amarillo rojo) (7,8,9)
Semaforo4 (verde amarillo rojo) (10,11,12)
*/ 
int t1 = 15000;   //15 seg
int t2 = 2000;
int t3 =1000;
// Valores para el delay.

void setup() {


for (int i=0; i<12; i++){
  pinMode(Semaforos[i],OUTPUT);
  }
digitalWrite(Semaforos[0],HIGH);
digitalWrite(Semaforos[1],LOW);
digitalWrite(Semaforos[2],LOW);
for (int i=3; i<12; i=i+3)
  {
    digitalWrite(Semaforos[i],LOW);
    digitalWrite(Semaforos[i+1],LOW);
    digitalWrite(Semaforos[i+2],HIGH);
  }


}

void loop() {



  
for(int i=0;i<9; i=i+3)
  {
    delay(t1);
    digitalWrite(Semaforos[i],LOW);
    digitalWrite(Semaforos[i+1],HIGH);
    delay(t2);
    digitalWrite(Semaforos[i+1],LOW);
    digitalWrite(Semaforos[i+2],HIGH);
    delay(t2);
    digitalWrite(Semaforos[i+5],LOW);
    digitalWrite(Semaforos[i+4],HIGH);
    delay (t2);
    digitalWrite(Semaforos[i+4],LOW);
    digitalWrite(Semaforos[i+3],HIGH);
    
  }
    delay(t1);
    digitalWrite(Semaforos[9],LOW);
    digitalWrite(Semaforos[10],HIGH);
    delay(t2);
    digitalWrite(Semaforos[10],LOW);
    digitalWrite(Semaforos[11],HIGH);
    delay(t2);
    digitalWrite(Semaforos[2],LOW);
    digitalWrite(Semaforos[1],HIGH);
    delay(t2);
    digitalWrite(Semaforos[1],LOW);
    digitalWrite(Semaforos[0],HIGH);
 

  

}
