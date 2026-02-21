int tecla = 2;
int led = 8;

void setup() {
  pinMode(tecla,INPUT);
  pinMode(led,OUTPUT);
  digitalWrite(led,LOW); 

}

void loop() {
  
int variable = digitalRead (tecla);

  if (variable == HIGH)
  {
    digitalWrite(led,HIGH);
  }else{
     digitalWrite(led,LOW);
  }


delay(500);
}
