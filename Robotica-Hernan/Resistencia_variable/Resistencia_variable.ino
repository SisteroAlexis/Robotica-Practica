int led =9;
int res=A0;

int delayval()
{
  int v;
  v = analogRead(res);
  v /= 8;
  return v;
}

void setup() {
  
  
  
  
  }

void loop() {
  for ( int i =0; i <= 255; i++)
  {
    analogWrite(led,i);
    delay(delayval());
  }

  for(int i =255; i>=0; i--)
    {
      analogWrite(led,i);
      delay(delayval());
    }

}
