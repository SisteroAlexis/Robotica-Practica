
const int pinRelay = 8;        // Pin de salida al relay


void setup() {
 pinMode(pinRelay, OUTPUT);
 digitalWrite(pinRelay, LOW);     // Apagar al inicio
 

}

void loop() {


digitalWrite(pinRelay,HIGH);
delay(5000);
digitalWrite(pinRelay,LOW);
delay(5000);
digitalWrite(pinRelay,HIGH);

delay(5000);

digitalWrite(pinRelay,LOW);


}
