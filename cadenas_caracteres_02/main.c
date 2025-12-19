//Programa que recorre una cadena de caracteres y cuenta cuantas vocales contiene.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){

    char frase[100];
    int vocales = 0;

    printf("Escribe una frase: ");
    fgets(frase, 100, stdin);

    for(int i = 0; i < strlen(frase); i++){

        //Convertimos a minúscula para no repetir comparaciones
        char c = tolower(frase[i]);

        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vocales++;
        }
    }

    printf("La frase contiene %d vocales.\n", vocales);

    return 0;
}