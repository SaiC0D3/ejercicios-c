/***********************************************************************************
* Programa: 11-comparacion-de-numeros.c
* Objetivo: a) Escriba un programa que lea tres números y determine cuál de ellos es el mayor. 
*           b) Realice un programa que lea un valor entero y determine si se trata de un número par o impar.
*           c) Comprobar si un número digitado por el usuario es positivo o negativo.
* Fecha: 25 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define TRUE  1
#define FALSE 0

int greatest(int num[3]);
unsigned char isEven(int);

int main(void) { 

    int i, num, numbers[3], great = 0.0;

    for (i = 0; i < 3; i = i + 1) {
        printf("\nEnter a whole number: ");
        scanf("%d", &numbers[i]);
    }
    
    great = greatest(numbers);

    printf("\nThe greatest number is: %d\n\n", great);
    system("PAUSE");

    printf("\nEnter any other whole number: ");
    scanf("%d", &num);

    if (isEven(num) == TRUE) {
        printf("\nNumber %d is ", num);

        if (num > 0) {
            printf("positive EVEN");
        } else if (num < 0) {
            printf("negative EVEN");
        } else {
            printf("unsigned EVEN");
        }
    } else {
        printf("\nnNumber %d is ", num);
        if (num > 0) {
            printf("positive ODD");
        }
        if (num < 0) {
            printf("negative ODD");
        }
    }
    
    printf("\n\n");
    return 0;
}

int greatest(int num[3]) {

    int i, greatest = num[0];

    for (i = 1; i < 3; i = i + 1) {
        if (num[i] > greatest) {
            greatest = num[i];
        }
    }

    return greatest;
}

unsigned char isEven(int num) {

    if (num % 2 == 0) {
        return 1;
    }

    return 0;
}
