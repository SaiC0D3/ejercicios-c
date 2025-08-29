/***********************************************************************************
* Programa: 6-promedio-de-notas.c
* Objetivo: Escriba un programa que lea las tres notas de un alumno y calcule la nota final media de dicho alumno.
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>

float avg(float arr[3]);

int main(void) { 

    int i; // Índice para el ciclo 'for'
    float notas[3], prom; // Con punteros es más eficiente, hay que acordarse de libear la memoria luego

    for (i = 0; i < 3; i = i + 1) {
        printf("\nEnter grade no. %i: ", i + 1);
        scanf("%f", &notas[i]);
    }
    
    prom = avg(notas);

    printf("\nThe average grade is: %.2f", prom);

    printf("\n\n");
    return 0;
}

float avg(float arr[3]) {

    int i;
    float suma = 0.0, media;

    for (i = 0; i < 3; i = i + 1) {
        suma = suma + arr[i];
    }

    media = suma / 3.0; // Dividido en el total en decimal para no truncar la division

    return media;
}