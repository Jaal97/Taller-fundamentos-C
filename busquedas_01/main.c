//Programa que busca en un vector el numero que se desea encontrar.

#include <stdio.h>

int main(){

    int numeros[] = {15, 28, 18, 4, 9, 12};
    int tama = 6;
    int buscar, encontrado = -1;

    printf("Lista: 15, 28, 18, 4, 9, 12\n");
    printf("¿Que numero deseas buscar?: ");
    scanf("%d", &buscar);

    for(int i = 0; i < tama; i ++){
        if(numeros[i] == buscar){
            encontrado = i;
            break;
        }
    }

    if(encontrado != -1){
        printf("¡Encontrado! El numero %d esta en la posicion (indice) %d.\n", buscar, encontrado);
    }else{
        printf("El numero %d no se encuentra en la lista.\n", buscar);
    }

    return 0;
}