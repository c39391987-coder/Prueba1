#include<stdio.h>
int main(void){
    int a[5], b[5], c[5],x=0,n=1;
        for(;n<=5;n++){
            scanf("%i", &a[n]);
        }
        n=1;
        for(;n<=5;n++){
            scanf("%i", &b[n]);
        }
        n=1;
        for(;n<=5;n++){
            c[n]=a[n]+b[n];
        }
        n=1;
        for(;n<=5;n++){
            printf("%i\n", c[n]);
        }
    return 0;
}