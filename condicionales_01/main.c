//Programa que al ingresar una nota nos dice en que rango de calificación esta.

#include <stdio.h>

int main(){

    float nota;

    printf("Ingresa tu nota (0.0 - 5.0)");
    scanf("%f", &nota);

    if(nota >= 5.0){
        printf("Calificacion Excelente.");
    }else if(nota >= 4.0){
        printf("Calificación Muy bueno");
    }else if (nota >= 3.0){
        printf("Calificación Aprobado");

    }else{
        printf("Calificación Reprobado");
    }
    
}