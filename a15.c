#include<stdio.h>
int main(void){
    int a,n,c1=0,c2=0,c3=0;
    printf("numeros a evaluar:\n");
    scanf("%i", &n);
    for(int i=0;i<n;i++){
        printf("ingresa un numero\n");
        scanf("%i", &a);
        if(a>0){
            c1++;
            }
        else if(a<0){
            c2++;
            }
        else{
            c3++;
            }
    }
    printf("numeros mayores a 0:%i\n",c1);
    printf("numeros menores a 0:%i\n",c2);
    printf("numeros iguales a 0:%i\n",c3);
    return 0;
}