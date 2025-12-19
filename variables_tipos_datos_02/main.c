//Programa que calcula cuantos segundos tiene x cantidad de dias ingresado.

#include <stdio.h>

int main(){

    int dias;

    //Tipo long por que nos dara un valor muy grande no se puede usar int.
    long segundos;

    printf("Ingresa una cantidad de dias: ");
    scanf("%d", &dias);

    //Calculo para segundos: 24horas * 60 min * 60seg
    segundos = (long)dias * 24 * 60 * 60;

    printf("%d Dias tienen %ld segundos.\n", dias, segundos);

    return 0;
}