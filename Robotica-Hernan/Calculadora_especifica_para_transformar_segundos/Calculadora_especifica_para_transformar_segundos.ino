//convertir en segundos una hora expresada en horas, min , seg
// tiempo 6:28:20


int h=6,m=28,s=20;

void setup() {

Serial.begin(9600);
s = s+ m*60 + 3600*h;
Serial.println(s);

}

void loop() {
 
randomSeed(millis());
int randomnumero = random(255);


Serial.println(randomnumero);
delay(2000);
}
