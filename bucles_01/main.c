//Programa que pide una contraseña y solo para hasta que se introduzca la correcta.

#include<stdio.h>

int main(){

    int pin = 1209;
    int intento;
    int eq;

    do{
        printf("Introduce tu PIN de 4 digitos: ");
        scanf("%d", &intento);

        if(intento != pin){
            eq++;
            printf("PIN incorrecto. intenta de nuevo.\n");
        }

    }while(intento != pin);

    printf("¡Acceso concedido!");

    return 0;
}