int potpin =0;
int led =13;


int delayVal()
{
  int v;
  v=analogRead(potpin);
  v /=4;
  return v;
}

void setup() {
  pinMode(led,OUTPUT);
}

void loop() {
int valor = delayVal() ;
analogWrite(led,valor);

}
