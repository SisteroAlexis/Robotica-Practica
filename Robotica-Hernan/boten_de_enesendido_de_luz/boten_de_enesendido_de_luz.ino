//Pagina 40

int ledPin =13;
int inPin=2;



void setup() {
 pinMode(ledPin,OUTPUT);
 pinMode(inPin,INPUT); 
 digitalWrite(ledPin,LOW);
 
}

void loop() {

  
 
  if (digitalRead(inPin)==HIGH)
  {
  digitalWrite(ledPin,HIGH);
  delay(3000);
  digitalWrite(ledPin,LOW);
  delay(1000);
 
  }
}
