//Programa que ordena un vector de números, busca el elemento más pequeño y lo lanza al principio.

#include <stdio.h>

int main(){

    int numeros[5];
    int i, j, min, temp;

    //Ingreso de datos
    for(i= 0; i < 5; i++){
        printf("Ingresa el valor para la posicion [%d]: ", i);
        scanf("%d", &numeros[i]);
    }

    for(i = 0; i < 4; i++){

        min = i;

        for(j = i + 1; j < 5; j++){
            if(numeros[j] < numeros[min]){
                //Proceso de intercambio
               min = j;
            }
        }

        //Intercambiamos el minimo encontrado con el elemento de la posicion i
        temp = numeros[i];
        numeros[i] = numeros[min];
        numeros[min] = temp;

        printf("Pasada %d: El %d se movio a su posicion correcta. \n", i + 1, numeros[i]);
    }

     //Imprimir vector ordenado
     printf("El orden del vector es: \n");
    for(i = 0; i < 5; i ++){
        printf("%d ", numeros[i]);
    }
    printf("\n");

    return 0;

}