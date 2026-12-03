#include <stdio.h>

int main() {
    int d=0,p=0,n=0,r=0,b=1,c=0,s=0,e=0,i=0,m=0;
    /*
    d=digito leido              p=bandera              n=numero en orden           r=el numero al reves
    b=potencia                  c=cantidad de cifras   s=suma de digitos           e=digitos pares
    i=digitos impares           m=numero mas grande
    */
    while (p == 0) {
        scanf("%d", &d);
        if (d < 0) {
            p = 1;
        }
        if(d>=1 && d<=9) {
            n=(d*b)+n;
            b=b*10;
            r=(r*10)+d;
            c+=1;
            s+=d;
        if(d % 2 == 0){
            e+=1;
        }
        else{
            i+=1;
        }
        if (d>m){
            m=d;
        }
        }
    }
    if (n == r) {
        printf("El numero ingresado %d, tiene %d cifras que suman %d, con %d pares y %d impares. La cifra mas grande es %d, 
            al reves se lee %d y es ganador.\n", n, c, s, e, i, m, r);
    } else {
        printf("El numero ingresado %d, tiene %d cifras que suman %d, con %d pares y %d impares. La cifra mas grande es %d, 
            al reves se lee %d y no es ganador.\n", n, c, s, e, i, m, r);
    }
    return 0;
}