/***********************************************************************************
* Programa: 2-precio-con-iva.c
* Objetivo: Escribir un programa que de la entrada estándar el precio de un producto y 
*           muestre en la salida estándar el precio del producto al aplicarle el IVA (15%).
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>

int main(void) { 

    float precio, reajuste, iva;

    printf("\nEnter the product price: ");
    scanf("%f", &precio);

    iva = 0.15 * precio;
    reajuste = precio + iva;

    printf("\nThe total price with IVA (15%%) included is %.2f$", reajuste); // Se ponen dos % para que se imprima

    printf("\n\n");
    return 0;
}