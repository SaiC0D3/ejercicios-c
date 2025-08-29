/***********************************************************************************
* Programa: 14-cajero-automatico.c
* Objetivo: Hacer un programa que simule un cajero automático con un saldo inicial 
*           de 10.000 Dólares.
* Fecha: 26 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>

int main(void) { 

    double cantidad, disponible = 1000;
    int option;

    do {
        printf("\n========= WELCOME | ATM ==========");
        printf("\n1. Retire money");
        printf("\n2. Deposit money");
        printf("\n3. Exit");
        printf("\n\nChoose an option: ");
        scanf("%d", &option);

        switch (option) {
        case 1:
            printf("\n>>>>>> There are %.2f$ available", disponible);
            printf("\nHow much do you want to retire? -> "); scanf("%lf", &cantidad);

            if (cantidad > disponible) {
                printf("\nThere are not enought balance available.");
                printf("\nOperation can not be carried out\n");
            } else {
                disponible = disponible - cantidad;
                printf("\nOperation carried out successfully!\n");
            }
            break;
        case 2:
            printf("\n>>>>>> There are %.2f$ available", disponible);
            printf("\nHow much do you want to deposite? -> "); scanf("%lf", &cantidad);
            disponible = disponible + cantidad;
            printf("\nOperation carried out successfully!\n");
            break;
        case 3:
            printf("\nExiting . . . Have a nice day!\n\n");
            system("PAUSE");
            break;
        default:
            printf("\nEnter a valid option please.");
            break;
        }
    } while (option != 3);
    
    printf("\n\n");
    return 0;
}