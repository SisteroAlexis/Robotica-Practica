int red = 1;
int pin5 =5;
void setup() {
  pinMode (red,OUTPUT); 
  pinMode (pin5,INPUT);
  pinMode (pin5,OUTPUT);
  digitalWrite (pin5,HIGH);
}

void loop() {
  if (digitalRead(pin5)==HIGH)
  {
    digitalWrite(red,HIGH);
  }
}

//Unping puede ser de lectura y escritura por lo visto.
