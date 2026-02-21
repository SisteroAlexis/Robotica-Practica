
const int led = 9;

void setup() {
  pinMode (led,OUTPUT);
  Serial.begin(9600);
  digitalWrite(led,HIGH);
}

void loop() {
  int valor = digitalRead(led);
  Serial.println(valor);
  if (valor==1)     digitalWrite(led,LOW);
  else if(valor==0) digitalWrite(led,HIGH);


delay(5000);
}
