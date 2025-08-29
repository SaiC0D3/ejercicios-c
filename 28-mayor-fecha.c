/***********************************************************************************
* Programa: 28-mayor-fecha.c
* Objetivo: Escriba una función en C llamada mayor() que devuelva la fecha más 
*           reciente de cualquier par de fechas que se le transmitan. Por ejemplo, si se transmiten 
*           las fechas 10/9/2005 y 11/3/2015 a mayor(), será devuelta la segunda fecha.
* Fecha: 4 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 10

int main(void) {
    
    char fecha1[MAX], fecha2[MAX], aux1[MAX], aux2[MAX];
    int i, *date1 = (int *)calloc(3, sizeof(int)), *date2 = (int *)calloc(3, sizeof(int));
    const char delimiters[] = "/"; // Pueden ser varios Ej: "\n\t\.\," extendiendo el []
    char *token;

    printf("\nEnter the first date (DD/MM/YY): "); scanf("%s", fecha1);
    strcpy(aux1, fecha1);
    printf("Enter the second date (DD/MM/YY): "); scanf("%s", fecha2);
    strcpy(aux2, fecha2);

    // Obtener el primer token: caracteres hasta el primer delimitador
    token = strtok(fecha1, delimiters);

    // Continuar obteniendo tokens hasta que no haya más
    i = 0;
    while (token != NULL) {
        date1[i] = atoi(token); i = i + 1; // Convertimos el token a entero usando atoi
        token = strtok(NULL, delimiters); // Se elimina la parte del string anterior al delimitador (hay que respaldar el string)
    }

    token = strtok(fecha2, delimiters);
    
    i = 0;
    while (token != NULL) {
        date2[i] = atoi(token); i = i + 1;
        token = strtok(NULL, delimiters); 
    }

    if (date1[2] == date2[2]) {
        if (date1[1] == date2[1]) {
            if (date1[0] == date2[0]) {
                printf("\nBoth dates are the same.");
            } else if (date1[0] < date2[0]) {
                printf("\nDate 2 is the most recent.");
            } else {
                printf("\nDate 1 is the most recent.");
            }
        } else if (date1[1] < date2[1]) {
            printf("\nDate 2 is the most recent.");
        } else {
            printf("\nDate 1 is the most recent.");
        }
    } else if (date1[2] < date2[2]) {
        printf("\nDate 2 is the most recent.");
    } else {
        printf("\nDate 1 is the most recent.");
    }
    
    free(date1); free(date2);

    printf("\n\n");
    return 0;
}