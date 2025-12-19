//Programa que ordena un vector mediante el metodo de la burbuja de forma descendente.

#include <stdio.h>

int main(){

    int numeros[5];
    int i, j, temp;

    //Ingresamos los datos
    for(i= 0; i < 5; i++){
        printf("Ingresa el numero para la posicion [%d]: ", i);
        scanf("%d", &numeros[i]);
    }

    //Metodo de la burbuja
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4 - i; j++){
            if(numeros[i] < numeros[j + 1]){
                //Proceso de intercambio
                temp = numeros[i];
                numeros[j] = numeros[j + 1];
                numeros[ j + 1] = temp;
            }
        }
    }

    //Imprimir vector ordenado
     printf("El orden del vector es: \n");
    for(i = 0; i < 5; i ++){
        printf("%d ", numeros[i]);
    }
    printf("\n");

    return 0;
}