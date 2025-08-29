/***********************************************************************************
* Programa: 20-adivinar-numero.c
* Objetivo: Realice un programa que solicite al usuario que piense un número entero 
*           entre el 1 y el 100. El programa debe generar un numero aleatorio en ese mismo rango 
*           [1-100],  e  indicarle  al  usuario  si  el  número  que  digito  es  menor  o  mayor  al  número 
*           aleatorio, así hasta que lo adivine. Y por ultimo mostrarle el número de intentos que le llevo.
* Fecha: 28 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(void) { 

    int min = 1, max = 100, num, random, intento = 0;
    char option, acierto;

    srand(time(NULL)); // Establecemos la aleatoriedad de 'rand()' con la hora actual

    do {
        printf("\nEnter a number between %d y %d: ", min, max);
        scanf("%d", &num);

        if (num < 1 || num > 100) {
            printf("\nEnter a valid number, please.\n");
        }
    } while (num < 1 || num > 100);

    do { 
        // Búsqueda Binaria: intentos <= 7
        random = (max + min) / 2; // Se le asigna el numero entero mayor o igual al promedio entre los extremos

        printf("\nThe number is %d? (Y|N): ", random);
        scanf(" %c", &acierto);

        if (acierto == 'N' || acierto == 'n') {

            printf("\nThe number you entered is greater or smaller than the guess?");
            printf("\na) Greater");
            printf("\nb) Smaller");
            printf("\nChoose an option: ");
            scanf(" %c", &option);

            if (option == 'a') { 
                min = random + 1; // Se agranda el límite inferior al intento de nuúmero siguiente
            }                                     
            if (option == 'b') {
                max = random - 1; // Se achica el límite superior al intento de número anterior
            }  

            printf("\nSearch reduced: [%d, %d]\n", min, max);
            intento = intento + 1;
        } else {
            break;
        }
    } while (random != num);
        
    printf("\nThe right guess take %d tries.", intento);

    printf("\n\n");
    return 0;
}