int led = 10;
byte parpadeo[]={180,0,255,10,100,0,200,150};

void setup() {
  pinMode(led,OUTPUT);
  
}

void loop() {
  for(int i =0; i<7; i++)
  {
    analogWrite(led,parpadeo[i]);
    delay(2000);
  }

}
