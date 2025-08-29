/***********************************************************************************
* Programa: 9-funcion-matematica.c
* Objetivo: Realice un programa que calcule el valor que toma la siguiente función para 
*           unos valores dados de x e y: f(x,y) = √x / (y^2 - 1)
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <math.h>

float function(float, float);

int main(void) { 

    float x, y;

    printf("\nEnter a value for 'x': ");
    scanf("%f", &x);
    printf("\nEnter a value for 'y': ");
    scanf("%f", &y);

    printf("\nThe result for f(x,y) evaluating x = %.2f and y = %.2f is: %.2f", x, y, function(x, y));

    printf("\n\n");
    return 0;
}

float function(float x, float y) {

    return (sqrt(x) / (pow(y, 2) - 1));
}