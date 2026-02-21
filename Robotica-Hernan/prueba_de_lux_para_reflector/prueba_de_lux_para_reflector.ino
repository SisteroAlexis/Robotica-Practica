const int pinInterruptor = 2;  // Pin donde está la tecla
const int pinRelay = 8;        // Pin de salida al relay



void setup() {
 
pinMode (pinInterruptor, INPUT);
pinMode (pinRelay, OUTPUT);
digitalWrite (pinRelay, LOW);
 


}

void loop() {


  int un = digitalRead(pinInterruptor);

  if(un == HIGH ){digitalWrite(pinRelay,HIGH);}
  if(un == LOW){digitalWrite (pinRelay, LOW);}
}
