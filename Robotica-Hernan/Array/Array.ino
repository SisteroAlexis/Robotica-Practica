int ledpin = 10;
byte parpadeo[] =
{180,30, 255,200,10,90,150,60}; //array de 8 valores 
void setup() {
pinMode (ledpin,OUTPUT); //configura la salida

}

void loop() {
  for(int i=0; i<7; i++)
  {
   analogWrite(ledpin, parpadeo [i]);
   delay(200); 
  }

}
