/***********************************************************************************
* Programa: 21-descomposicion-prima.c
* Objetivo: Realice un programa que calcule la descomposición en factores primos 
*           de un número entero. Por ejemplo: 20 = 2*2*5
* Fecha: 1 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <math.h>

#define TRUE  1
#define FALSE 0

unsigned int isPrime(int);

int main(void) { 

    int num, div;

    do
    {
        printf("\nEnter a positive integer number > 1: ");
        scanf("%d", &num);

        if (num <= 1) {
            printf("\nTry again.\n");
        }
        
    } while (num <= 1);

    printf("\n%d = ", num);

    while (num > 1) {
        for (div = 1; div <= num; div = div + 1) { // num = 30, 15, 5
            if (num % div == 0 && isPrime(div) == TRUE) { // 1 (2)-, 1 2 (3)-, 1 2 3 4 (5)-
                printf("%d * ", div); // 2 * 3 * 5
                num = num / div; // num = 15, 5, 1-
                div = 1; // Reiniciamos los divisores para cada nuevo numero
            }
            if (num == 1) {
                break;
            }
        }
    }
    
    printf("\b\b "); // Para eliminar los últimos dos caracteres imprimidos
    
    printf("\n\n");
    return 0;
}

unsigned int isPrime(int num) {

    int i;

    if (num <= 1) {
        return FALSE;
    } 
    else if (num == 2) {
        return TRUE;
    } 
    else {
        for (i = 2; i < num; i = i + 1) { // Ej: num = 25
            if (num % i == 0) { // 2 3 4 5 (no consideramos 1 y al mismo 25 para ver si hay otro divisor más)
                return FALSE; // En caso de que sí, entonces no es primo y es compuesto
            }   
        }
    }

    return TRUE;
}
