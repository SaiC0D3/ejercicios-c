/***********************************************************************************
* Programa: 8-teorema-de-pitagoras.c
* Objetivo: Escriba un programa que lea de la entrada estándar los dos catetos de un 
*           triángulo rectángulo y escriba en la salida estándar su hipotenusa. 
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <math.h> // Para usar funciones matemáticas

int main(void) { 

    float catetoAd, catetoOp, hipotenusa;

    printf("\nEnter the adjacent cathet");
    scanf("%f", &catetoAd);
    printf("\nEnter the opposite cathet: ");
    scanf("%f", &catetoOp);
    
    hipotenusa = sqrt(pow(catetoAd, 2) + pow(catetoOp, 2));
    printf("\nThe hipotenusa is: %.2f", hipotenusa);

    printf("\n\n");
    return 0;
}