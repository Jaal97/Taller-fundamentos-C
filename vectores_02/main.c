//Programa que lee 5 números de un vector y lo muestra en orden inverso
#include<stdio.h>

int main(){

    int datos[4];
    printf("Introduce 4 numeros enteros: \n");

    for (int i = 0; i < 4; i++){
        printf("Posicion [%d]:", i);
        scanf("%d", &datos[i]);
    }

    printf("\nVector en orden inverso:\n");

    for(int i = 3; i >= 0; i--){
        printf("%d ", datos[i]);
    }

    printf("\n");
    return 0;
}