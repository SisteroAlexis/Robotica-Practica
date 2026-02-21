
int botonV = 3;
int botonR = 4;

int led = 13;

int botV =0;
int botR =0;
int i=0;
void setup() {
pinMode(botonV,INPUT);
pinMode(botonR,INPUT);
pinMode(led,OUTPUT);
digitalWrite(led,LOW);
 
}

void loop() {

botV= digitalRead(botonV);
if (botV==HIGH)
{
  digitalWrite (led,HIGH);
}



botR = digitalRead(botonR);
if (botR==HIGH)
{
  digitalWrite (led,LOW);
}

i++;

if (i==40){botonV=4;}

delay (100);
}
