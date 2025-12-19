//Programa para entender como funciona el incremento y decremento en una variable.

#include <stdio.h>

int main(){

    int vidas = 3;
    int puntos = 0;

    printf("Empiezas con %d vidas y %d puntos. \n", vidas, puntos);

    //Incrementa en 1
    puntos++;   

    //Decrementa en 1
    vidas--;

    printf("¡Ganaste un punto pero caiste en una trampa! \n");
    printf("Tus Vidas restantes: %d Puntos totales: %d\n", vidas, puntos);


    return 0;
}