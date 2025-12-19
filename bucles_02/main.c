//Programa que usando un ciclo for nos genera una tabla de multiplicar de forma automatica.

#include<stdio.h>

int main(){

    int tabla, i;

    printf("¿Que tabla de multiplicar quieres ver?: ");
    scanf("%d", &tabla);

    printf("\n ---- Tabla del %d ----\n", tabla);
    for(i = 1; i <= 10; i++){
        printf("%d X %d = %d\n", tabla, i, tabla*i);
    }

    return 0;

}