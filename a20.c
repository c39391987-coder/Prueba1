#include<stdio.h>
int main (void){
    int a,b=0,x=0;
    for(;x<=0;){
        printf("ingresa n:");
        scanf("%i", &a);
        if(a>0){
            b++;
        }
        else if(a<0){
            printf("de nuevo\n");
        }
        else{
            x=1;
        }
    }
    printf("numeros positivos ingresador:%i", b);
    return 0;
}