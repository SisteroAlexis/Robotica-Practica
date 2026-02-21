int led = 10;
int randomN;

void setup() {}

void loop() {
 randomSeed(millis());
 randomN = random (255); 
 analogWrite(led,randomN);
 delay(1000);

}
