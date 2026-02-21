



void setup() {
Serial.begin(9600);

}

void loop() {
 int a = 2;
 int b= 3;
sumar(&a,&b);


}


void sumar(int *a,int *b)
{

int c= *a+*b;
Serial.println("las suma de los 2 numeros es");
Serial.println(c);

  
}
