


void setup() {
 Serial.begin(9600);

 for(int i = 0; i<25; i++)
{
  randomSeed(millis());
  int randon = random(255);
  Serial.print("El numero es: ");
  Serial.println(randon);
  int  negativo = randon *(-1);
  Serial.print ("y su negativo es");
  Serial.println(negativo);
}

}

void loop() {
  

}
