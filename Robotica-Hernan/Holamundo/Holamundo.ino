
int led = 13;
int boton =2;

void setup() {
  pinMode(led,OUTPUT);
  pinMode(boton,INPUT);
}

void loop() {
  if(digitalRead(boton)==1)
  {
  digitalWrite(led,HIGH);
  delay(1000);
  digitalWrite(led,LOW);
  delay(1000);
  }
}
