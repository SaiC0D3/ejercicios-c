/***********************************************************************************
* Programa: 15-tabla-de-multiplicar.c
* Objetivo: Realice un programa que solicite de la entrada estándar un entero dentro de un rango
*           y muestre en la salida estándar su tabla de multiplicar hasta el mayor de dicho rango.
* Fecha: 26 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <math.h>

int main(void) { 

    int num, i, total;

    printf("\nEnter an integer number: ");
    scanf("%d", &num);

    printf("\nHow many products do you want to see?: ");
    scanf("%d", &total);

    printf("\n========= PRODUCT TABLE ========");
    for (i = 0; i <= total; i = i + 1) {
        printf("\n%d * %d = %d", num, i, num * i);
    }
    
    printf("\n\n");
    return 0;
}
