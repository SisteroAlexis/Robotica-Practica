//Nuevo boton 

int led =13; int boton = 2; int valor;

void setup() {
  pinMode(led,OUTPUT);
  pinMode(boton,INPUT);
  digitalWrite(led,LOW);

}

void loop() {
  valor=digitalRead(boton);
  if(valor==1){
    digitalWrite(led,HIGH);
    delay(2500);
    digitalWrite(led,LOW);
  }

}
