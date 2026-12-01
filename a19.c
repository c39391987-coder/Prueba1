#include<stdio.h>
int main(void){
    int a,y=10,r,b;
    scanf("%i", &a); 
    scanf("%i", &b);

    for(int i=a;i<=b;i++){
        printf("tabla del %i\n", i);
    for(int x=1;x<=y;x++){
        r=x*i;
        if(r%2==0){
            printf("%ix%i=%i par\n", i,x,r);
        }
        else{
            printf("%ix%i=%i impar\n", i,x,r);
        }
        }
        printf("\n");
        }

    return 0;
}