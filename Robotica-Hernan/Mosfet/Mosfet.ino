int mosfet =5;


void setup() {
  pinMode(mosfet,OUTPUT);

}

void loop() {

for (int i=0; i<5; i++)
  {
  digitalWrite(mosfet,HIGH);
  delay(250);
  digitalWrite(mosfet,LOW);
  delay(250);
  }
delay(1000);
}
