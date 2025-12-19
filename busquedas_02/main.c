//Programa que busca una letra en una frase y cuenta cuantas veces aparece.

#include <stdio.h>
#include <string.h>

int main(){

    char frase[100];
    char objetivo;
    int contador = 0;

    printf("Escribe una frase: ");
    fgets(frase, 100, stdin);

    printf("Que letra deseas buscar: ");
    scanf(" %c", &objetivo);

    for(int i = 0; i < strlen(frase); i++){
        if(frase[i] == objetivo){
            printf("Letra '%c' encontrada en la posicion %d\n", objetivo, i);
            contador ++;
        }
    }

    if(contador > 0){
        printf("\nTotal de concidencias: %d\n", contador);
    }else{
        printf("\nLa letra no se encuentra en la frase.\n");
    }

    return 0;
}