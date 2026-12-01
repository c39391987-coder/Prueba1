#include<stdio.h>
int main(void){
    int a=0,b=1,x=0,n;
    scanf("%i", &n);
    for(int i=2;i<n;i++){
        x=a+b;
        a=b;
        b=x;
    }
    printf("%i\n", x);
    return 0;
}