#include<stdio.h>
int main (void){
  int np=0;
  float e=1,p=0;
  printf("ingresar [0] si es la ultima estatura\n");
  for(;e>0;np++){
    printf("ingrear estatura:\n");
    scanf("%f", &e);
    p+=e;
  }

  p-=e;
  np-=1;
  
  if(np>0){
    p=p/np;
    printf("el promedio es de: %.2f\n", p);
    printf("el numero de personas fue:%i\n", np);
  }
  else{
    printf("no se ingreso ningun dato\n:");
  }
  return 0;
  }