/***********************************************************************************
* Programa: 7-promedio-ponderado-de-notas.c
* Objetivo: La calificación final de un estudiante es el promedio de tres notas: la nota 
*           de prácticas que cuenta un 30% del total, la nota teórica que cuenta un 60% y la nota 
*           de participación que cuenta el 10% restante. Escriba un programa que lea las tres notas 
*           del alumno y escriba su nota final.
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>

int main(void) { 

    float notaPra, notaTeo, notaPar, final;

    printf("\nEnter the Practic grade: ");
    scanf("%f", &notaPra);
    printf("\nEnter the Teoric grade: ");
    scanf("%f", &notaTeo);
    printf("\nEnter the Participating grade: ");
    scanf("%f", &notaPar);
    
    final = notaPra * 0.3 + notaTeo * 0.6 + notaPar * 0.1; // El lenguaje C se encarga de darle prioridad a las multiplicaciones

    printf("\nThe final grade is: %.2f", final);

    printf("\n\n");
    return 0;
}