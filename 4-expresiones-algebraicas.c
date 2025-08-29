/***********************************************************************************
* Programa: 4-expresiones-algebraicas.c
* Objetivo: Realice un programa que calcule las operaciones algebraicas del pdf.
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h> // Para usar funciones del sistema

int main(void) { 

    int option;
    float a, b, c, d, e, f, result;

    //do {
        printf("\n================= MENU ==================");
        printf("\n1. Expression: (a/b) + 1");
        printf("\n2. Expression: (a + b)/(c + d)");
        printf("\n3. Expression: (a + (b/c))/(d + (c/f))");
        printf("\n4. Expression: a + (b/(c - d))");
        // printf("\n5. Finalizar");
        printf("\n\nChoose an option: "); scanf("%d", &option);

        switch (option) {
            case 1:
                printf("\nEnter two integer numbers separated by space tab: ");
                scanf("%f %f", &a, &b);

                result = (a/b) + 1;
                printf("\n\tThe result is: %.3f", result);
                break; // Para terminar el caso y no pasar al siguiente
            case 2:
                printf("\nEnter number 'a': ");
                scanf("%f", &a);
                printf("Enter number 'b': ");
                scanf("%f", &b);
                printf("Enter number 'c': ");
                scanf("%f", &c);
                printf("Enter number 'd': ");
                scanf("%f", &d);

                result = (a + b)/(c + d);
                printf("\n\tThe result is: %.3f", result);
                break;
            case 3:
                printf("\nEnter number 'a': ");
                scanf("%f", &a);
                printf("Enter number 'b': ");
                scanf("%f", &b);
                printf("Enter number 'c': ");
                scanf("%f", &c);
                printf("Enter number 'd': ");
                scanf("%f", &d);
                printf("Enter number 'e': ");
                scanf("%f", &a);
                printf("Enter number 'f': ");
                scanf("%f", &b);

                result = (a + (b/c))/(d + (e/f));
                printf("\n\tThe result is: %.3f", result);
                break;
            case 4:
                printf("\nEnter number 'a': ");
                scanf("%f", &a);
                printf("Enter number 'b': ");
                scanf("%f", &b);
                printf("Enter number 'c': ");
                scanf("%f", &c);
                printf("Enter number 'd': ");
                scanf("%f", &d);

                result = a + (b/(c - d));
                printf("\n\tThe result is: %.3f", result);
                break;
            default: // Cualquier otro valor
                printf("\n\tQuiting program . . .\n");
                system("PAUSE"); // Debe presionar una tecla para continuar
                break;
        }

    //} while (option != 5); // Asi mostramos el menu varias veces en lugar de estar ejecutando el programa
    
    printf("\n\n");
    return 0;
}