/*Programa que compara una palabra con la que ingresa el usuario se usa strcmp para
la comparacion. */

#include <stdio.h>

//Necesario para comparar
#include <string.h>

int main(){

    char clave_correcta[] = "programando";

    char intento[30];
    int contador = 0;
    int acertado = 0;

    printf("---- SISTEMA DE SEGURIDAD ----\n");

    do{
        printf("\nIntroduce la plabra correcta: ");
        scanf("%s", intento);

        contador ++;

        //Comparamos las cadenas
        if(strcmp(intento, clave_correcta) == 0){
            //Cambiamos la bandera a verdadero
            acertado = 1;

        }else{
            printf("palabra Incorrecta. ¡Sigue intentando!");
        }

    }while(acertado == 0);

    printf("\n*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*+*");
    printf("\n ¡ACCESO CONCEDIDO!");
    printf("\nLograste encontrar la palbra: %s", clave_correcta);
    printf("\nTe tomo un total de %d intentos.", contador);

    return 0;
}