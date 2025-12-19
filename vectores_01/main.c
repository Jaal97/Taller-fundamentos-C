//Programa que recorre un vector para encontrar cual es el valor más grande y el más pequeño.

#include <stdio.h>

int main(){

    int numeros[5];

    for (int i = 0; i < 5; i++){
        printf("Ingresa el numero %d :", i+1);
        scanf("%d", &numeros[i]);
    }

    //Inicializamos las variables
    int mayor = numeros[0];
    int menor = numeros[0];

    for (int i = 0; i < 5; i++){
        if(numeros[i] > mayor){
            mayor = numeros[i];
        }

        if(numeros[i] < menor){
            menor = numeros[i];
        }
    }

    printf("En el vector el numero mayor es %d\n", mayor);
    printf("Y el numero menor es %d\n", menor);

    return 0;
}