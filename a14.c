#include<stdio.h>
int main(void){
    float d,a=0;
    for(int m=1;m<12;m++){
        printf("cantidad depositada en el mes: %i\n", m);
        scanf("%f", &d);
        a+=d;
        printf("la cantidad ahorrada hasta el momento es: %.2f\n", a);
    }
    printf("el ahorro total en el año es:%f\n", a);
    return 0;
}