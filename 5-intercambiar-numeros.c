/***********************************************************************************
* Programa: 5-intercambiar-numeros.c
* Objetivo: Escriba un fragmento de programa que intercambie los valores de dos variables.
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>

void swap(int *, int *); // Los parámetros son punteros para poder acceder a la direccion de memoria y modificar el valor globalmente 

int main(void) { 

    int a, b;

    printf("\nEnter two integer numbers:");
    printf("\nFirst number: "); scanf("%d", &a);
    printf("\nSecond number: "); scanf("%d", &b);

    swap(&a, &b); // Mandamos las direeciones a la funcion (los punteros almacenan direcciones) para modificar su valor fuera del main
    printf("\nSwapping values . . .\n");
    system("PAUSE");

    printf("\nReady, now the values are: ");
    printf("\nFirst number: %d", a);
    printf("\nSecond number: %d", b);

    printf("\n\n");
    return 0;
}

void swap(int *num1, int *num2) {

    int aux;

    aux = *num1; // Con '*' accedemos al valor dentro de la direccion almacenada en el puntero
    *num1 = *num2;
    *num2 = aux;
}