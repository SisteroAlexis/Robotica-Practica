int luzpwm = 6;
int ledrojo = 2;
void setup() {
  

pinMode(luzpwm,OUTPUT);

}

void loop() {

for (int i = 4; i<=240; i= i+5)
{
 analogWrite(luzpwm,i);
  delay(500);

if (i==100)
{
  digitalWrite(ledrojo,HIGH);
  delay(5000);
  digitalWrite(ledrojo,LOW);
}
  
}


for (int i =235; i>=0; i= i-5)
{
  analogWrite(luzpwm,i);
  delay(500);

  if (i==100)
{
  digitalWrite(ledrojo,HIGH);
  delay(5000);
  digitalWrite(ledrojo,LOW);
}
}
}
