#include <stdio.h>

void setup() {
 Serial.begin(9600); 

}

main ()
{


  int ng=0, mip= -1, cont=0;
  int n,b,contg,primo,posicion,p;
  
  for (int i=1; i<=4; i++)
  {
    primo =0; p=1; contg=0;
    bool primern = true;
    printf ("Ingresa los numeros del grupo %d (0 para terminar el grupo)\n",i);
    while (true)
    {
    scanf("%d",&n);
    if (n==0) break;
      
      if (n>0 and n % 2 !=0 and n>mip){mip=n; ng=i;}   //Calculo de a)
      
      if (esprimo(n))                                    //calculo de b)
      {
        primo=n; posicion=p;
      }
      p++;
      
      if (primern) {b=n; primern=false;}              // calculo de c)
      else { if (b<=n){contg++;}}
      b=n;
      
    }
    
    if (primo!=0){ printf("el ultimo numero primo del grupo %d es %d en la posicion %d\n",i,primo,posicion);}
    else { printf("no hay primos en el grupo\n");}
    if (contg ==p-2) cont++;
    
    
  }
  
  if (ng!=0){printf("El grupo con el mayor impar positivo es: %d\n",ng);}
  else {printf ("no hay grupos con numeros impares positivos\n");}
  
  if (cont!=0){printf("El numero de grupos ordenados es: %d \n",cont);} 
  else {printf("no hay grupos ordenados\n");}
  
  
  return 0;
  
}




//------Fusiones-----


// Función para verificar si un número es primo

bool esprimo (int num)
{
  int cont=0;
if (num<=1){return false;}
for (int i=1; i<=num; i++)
{
  if (num%i==0){cont++;}
}

if (cont==2){return true;}
else {return false;}
}
