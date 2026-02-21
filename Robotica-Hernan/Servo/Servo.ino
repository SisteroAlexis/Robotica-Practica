int servoPin =2;     //servo conectado al pin digital 2
int myAngle;         //angulo del servo de 0-180
int pulseWidth;      //anchura del pulso para la funcion servoPluse



void setup() {
  pinMode(servoPin,OUTPUT);

}

void servoPluse (int servoPin, int myAngle)
{
int  pulseWidth = (myAngle*10)+600;
  digitalWrite(servoPin,HIGH);
  delayMicroseconds(pulseWidth);
  digitalWrite(servoPin,LOW);
  delay(20);
}

void loop() {
  for(myAngle=10; myAngle>=170; myAngle++)
  {
    servoPluse(servoPin,myAngle);
  }

  for (myAngle=170; myAngle>=0; myAngle--)
  {
    servoPluse(servoPin,myAngle);
  }
}
