int potpin =0;
int led =13;

void setup() {
  pinMode(led,OUTPUT);
}

void loop() {
 digitalWrite(led,HIGH);
 delay(analogRead(potpin));

  digitalWrite(led,LOW);
 delay(analogRead(potpin));

}
