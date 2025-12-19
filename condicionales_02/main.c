//Programa con opciones tipo menú para entender el funcionamiento de switch
#include <stdio.h>

int main(){
    int opcion;

    printf("---- CAJERO AUTOMATICO ----\n");
    printf("1. Consultar Saldo\n");
    printf("2. Retirar Dinero\n");
    printf("3. Depositar\n");
    printf("4. Salir\n");
    printf("Selecciona una opción: ");
    scanf("%d", &opcion);

    switch(opcion){
        case 1:
            printf("Tu saldo actual es de $1,5000.000\n");
            break;
        case 2:
            printf("¿Cuanto vas a retirar?");
            break;
        case 3:
            printf("Inserta el efectivo en la ranura.\n");
            break;
        case 4:
            printf("Gracias por usar nuestro servicio.\n");
            break;
        default:
            printf("Opcion no valida. Intenta de nuevo.\n");
    }

    return 0;
}