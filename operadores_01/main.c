//Programa que nos dice si un número ingresado es par.

#include <stdio.h>

int main(){

    int num;

    printf("Ingresa un numero entero: ");
    scanf("%d", &num);

    //Residuo de dividir entre 2 es 0 si es par, "1 si 0 no".
    int es_par = (num % 2 == 0);

    printf("¿el numero es par? (1 = Si, 0 = No): %d\n", es_par);

    return 0;
}