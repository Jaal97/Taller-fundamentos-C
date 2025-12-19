//Programa que intercambia los valores que son recibidos 

#include <stdio.h>

int main(){

    int a, b, temp;

    printf("Introduce el valor de A: ");
    scanf("%d", &a);

    printf("Introduce el valor de B: ");
    scanf("%d", &b);

    //Intercambio
    temp = a;
    a = b;
    b = temp;

    printf("\nDespues de realizar el intercambio:\n");
    printf("A ahora su valor es: %d\n", a);
    printf("B ahora su valor es: %d\n", b);

    return 0;
}