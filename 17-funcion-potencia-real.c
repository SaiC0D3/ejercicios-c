/***********************************************************************************
* Programa: 17-funcion-potencia-real.c
* Objetivo: Escriba un programa que calcule x^y, donde tanto x como y son enteros, sin utilizar la función pow().
* Fecha: 27 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>

float power(float , int);

int main(void) { 

    float num, pow;
    int exp;

    do {
        printf("\nEnter a base (real) and an exponent (integer): ");
        scanf("%f %d", &num, &exp);

        if (num == 0 && exp < 0) {
            printf("\nDivition by zero is not defined (INF).\n");
        }
    } while (num == 0 && exp < 0);
    
    pow = power(num, exp);

    if (num >= 0) {
        printf("\nThe power of %.2f^%d is: %f", num, exp, pow);
    } else {
        printf("\nThe power of (%.2f)^%d is: %f", num, exp, pow);
    }
    
    
    printf("\n\n");
    return 0;
}

float power(float base, int exponent) {

    int i; 
    float result = 1.0; // Neutro multiplicativo para realizar el producto inicial con si mismo

    if (exponent > 0) { // Si base < 0 asumiremos potencia de la forma: (-base)^exponente
        for (i = 0; i < exponent; i = i + 1) { // Ej: input: 2 5
            result = result * base; // ((((1*2)*2)*2)*2)*2
        }

    } else if(exponent < 0) {
        for (i = 0; i < exponent * (-1); i = i + 1) { // Ej: input: 2 -5
            result = result * base; // 1/(((((1*2)*2)*2)*2)*2)
        }
        result = 1.0 / result;
    } else { // exponent == 0
        result = 1.0;
    }

    return result;
}