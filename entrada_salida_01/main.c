//Programa que genera un recibo o ticket de venta.

#include <stdio.h>

int main(){

    char producto[30];
    int cantidad;
    float precio, total;

    printf("Nombre del producto: ");
    scanf("%s", producto);

    printf("Cantidad comprada: ");
    scanf("%d", &cantidad);

    printf("Precio unitario: ");
    scanf("%f", &precio);

    printf("\n---- RECIBO DE COMPRA ----\n");
    printf("PRODUCTO\tCant. \tPRECIO\tTOTAL\n");

    total = precio * cantidad;
    printf("%s\t%d\t%.2f\t%.2f\n", producto, cantidad, precio, total);

    return 0;

}