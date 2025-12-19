//Programa que mediante funciones calcula el area de un cuadrado o de un triangulo

#include <stdio.h>

float areaCuadrado(float lado){
    return lado * lado;
}

float areaTriangulo(float base, float altura){
    return (base * altura) / 2;
}

int main(){

    int opcion;
    float l, b, h;

    printf("---- SELECCIONA UNA OPCION ----\n 1. Para calcular el area de un cuadrado\n 2. Para calcular el area de un triangulo\n:");
    scanf("%d", &opcion);

    if(opcion == 1){
        printf("Lado: ");
        scanf("%f", &l);

        printf("Area: %.2f\n", areaCuadrado(l));
    }else if(opcion == 2){
        printf("Base: ");
        scanf("%f", &b);

        printf("Altura: ");
        scanf("%f", &h);


        printf("Area: %.2f\n", areaTriangulo(b, h));
    }

    return 0;
}