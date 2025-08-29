/***********************************************************************************
* Programa: 10-funcion-cuadratica.c
* Objetivo: Escriba  un  programa  que  calcule  las  soluciones  de  una  ecuación  de 
*           segundo grado de la forma ax^2 + bx + c = 0, teniendo en cuenta que:
*           x = (-b ± √b^2 - 4ac) / 2a
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <math.h>

void cuadratic_function(float, float, float, float *, float *);

int main(void) { 

    float x1 = 0.0, x2 = 0.0, a, b, c, Delta;

    do {
        printf("\nEnter a value for 'a': ");
        scanf("%f", &a);

        if (a == 0) {
            printf("\nThe value can not be zero.\n");
        }
    } while (a == 0);
    
    printf("\nEnter a value for 'b': ");
    scanf("%f", &b);
    printf("\nEnter a value for 'c': ");
    scanf("%f", &c);

    Delta = (pow(b, 2) - 4.0 * a * c); // Discriminante de la solucion

    if (Delta > 0) {
        printf("\nEquation %.2fx^2 + %.2fx + %.2f = 0 have different real solutions:", a, b, c);
        cuadratic_function(a, b, c, &x1, &x2);
        printf("\nx1 = %.2f y x2 = %.2f", x1, x2);
    }
    if (Delta == 0) {
        printf("\nEquation %.2fx^2 + %.2fx + %.2f = 0 have equal real solutions:", a, b, c);
        cuadratic_function(a, b, c, &x1, &x2);
        printf("\nx1 = %.2f y x2 = %.2f", x1, x2);
    }
    if (Delta < 0) {
        printf("\nEquation %.2fx^2 + %.2fx + %.2f = 0 does not have real solutions:", a, b, c);
    }
    // No hace falta poner 'else', son bloques de codifgo que solo se mostrarán según el valor del discriminante, no habrá caso en que no coincida

    printf("\n\n");
    return 0;
}

void cuadratic_function(float a, float b, float c, float *x1, float *x2) {

    *x1 = ((b * -1.0) + sqrt(pow(b, 2) - 4.0 * a * c)) / (2.0 * a);
    *x2 = ((b * -1.0) - sqrt(pow(b, 2) - 4.0 * a * c)) / (2.0 * a);
}