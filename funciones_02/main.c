//Programa que usa una funcion para buscar un número dentro de un vector.

#include <stdio.h>

int buscarNumero(int v[], int tam, int objetivo){
    for(int i = 0; i < tam; i ++){
        if(v[i] == objetivo){
            return i;
        }
    }
    return -1;
}

int main(){

    int datos[] ={10, 32, 5, 78, 33};
    int buscar;

    printf("¿Que numero buscas a ver si esta?: ");
    scanf("%d", &buscar);

    int pos = buscarNumero(datos, 5, buscar);

    if(pos != -1){
        printf("Numero encontrado en el indice: %d\n", pos);
    }else{
        printf("Numero no encontrado.\n");
    }

    return 0;
}