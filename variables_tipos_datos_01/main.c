//Programa que convierte o muestra una letra en su valor númerico.

#include <stdio.h>

int main(){

    char letra;

    printf("Ingresa cualquier letra: ");
    scanf(" %c", &letra);

    printf("\nHas ingresado la letra: %c\n", letra);
    printf("Su valor numerico en la tabla ASCII es: %d\n", letra);

    return 0;
}

