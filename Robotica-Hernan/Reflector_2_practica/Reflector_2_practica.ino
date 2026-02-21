const int relay = 8 ;
const int interuptor = 2 ;

bool reflectorEncendido = false;
long tiempoReflector = 0;
const long tiempoMax = 9000UL;

int control = 1;

void setup() {
pinMode (relay,OUTPUT);
pinMode (interuptor,INPUT);

digitalWrite(relay,LOW);

}

void loop() {

int encendido = digitalRead(interuptor);

if (encendido == HIGH and (control == 1 or control == 2 or control == 3))
{
  if(!reflectorEncendido and (control == 1 or control == 3))
  {
    digitalWrite(relay,HIGH);
    reflectorEncendido = true;
    control = 2;
    tiempoReflector = millis();
    
  } else {  
           if (millis()- tiempoReflector >= tiempoMax  )
                {
                 digitalWrite(relay,LOW);
                 reflectorEncendido = false;
                 control =2;
                 delay (600);
                }
         }


   
} else {
         digitalWrite(relay,LOW);
         reflectorEncendido = false;
         control = 3;
       }

delay (600);
}
