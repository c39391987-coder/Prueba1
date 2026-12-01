#include<stdio.h>
int main (void){
    int n;
    scanf("%i", &n);
    for(int a=n;a>1;a--){
        n=n*(a-1);
    }
    printf("%i\n", n);
}