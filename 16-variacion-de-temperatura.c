/***********************************************************************************
* Programa: 15-tabla-de-multiplicar.c
* Objetivo: Escriba un programa que tome cada 4 horas la temperatura exterior,
*           leyéndola durante un período de 24 horas. Es decir, debe leer 6 temperaturas. Calcule 
*           la temperatura media del día, la temperatura más alta y la más baja. 
* Fecha: 26 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <time.h> // Para inicializar el randomizador
#include <stdlib.h> // La función 'rand' implementa un generador de números pseudo-aleatorios que entrega un número entero entre [0, RAND_MAX], donde RAND_MAX es (2^31)-1

#define MAX 40 // Máxima temperatura

int main(void) { 

    int hour, i = 0, j;
    float temps[6], suma = 0.0, tempMedia, mayor, menor;

    srand(time(NULL)); // Se utiliza para sembrar el generador de números pseudo-aleatorios, utilizando la función 'time' para pasar el valor de la hora actual como semilla

    for (hour = 0; hour < 24; hour = hour + 1) { // Simulación de detección de temperaturas en 1 día
        if (hour % 4 == 0) {
            temps[i] = (float)(rand() % MAX + (-10)); // Asignamos una temperatura al azar cada 4 horas entre -10.0 y 40.0
            i = i + 1;
        }
    }
    
    menor = mayor = temps[0]; // Inicializamos las variables para comparar con cada temperatura del arreglo

    printf("\nLas temperaturas registradas durante el dia son:\n");
    for (j = 0; j < 6  ; j = j + 1) {
        printf("\nHora %d:00 -> %.2f *C", j * 4, temps[j]);

        suma = suma + temps[j];

        if (temps[j] > mayor) { mayor = temps[j]; }
        if (temps[j] < menor) { menor = temps[j]; }
    }
    
    tempMedia = suma / 6.0;

    printf("\n\nResumen crimatologico:");
    printf("\n- La temperatura media del dia fue de: %.2f *C", tempMedia);
    printf("\n- La temperatura mas alta del dia fue de: %.2f *C", mayor);
    printf("\n- La temperatura mas baja del dia fue de: %.2f *C", menor);
    
    printf("\n\n");
    return 0;
}
