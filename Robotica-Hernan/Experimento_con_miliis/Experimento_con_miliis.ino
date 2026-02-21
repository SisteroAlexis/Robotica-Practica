const int  led1 = 8; const int  led2 = 7;
const int boton1 = 13; const int boton2 = 12;
long tiempoinicial=0;
long tiempoactual=0;

void setup() {
  Serial.begin(9600);
  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
  pinMode(boton1,INPUT);
  pinMode(boton2,INPUT);

 digitalWrite(led1,HIGH);
 digitalWrite(led2,HIGH);
 delay (200);

 digitalWrite(led1,LOW);
 digitalWrite(led2,LOW);

tiempoinicial=millis();
}


void loop() {
  
 tiempoactual=millis();
 Serial.println(tiempoactual);
 
   
if (digitalRead(13)) {digitalWrite(led1,HIGH);}
   else {digitalWrite(led1,LOW);}
if (digitalRead(12)) {digitalWrite(led2,HIGH);}
   else {digitalWrite(led2,LOW);}




if ((tiempoactual-tiempoinicial) > 21000)
{

  Serial.println("Fin del programa");
  while(true);
  }
}
