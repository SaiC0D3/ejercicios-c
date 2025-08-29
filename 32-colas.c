/***********************************************************************************
* Programa: 32-colas.c
* Objetivo: Hacer un programa en C, utilizando Colas que contenga el siguiente menú:
*           1. Insertar un número a una cola
*           2. Mostrar todos los elementos de la cola
*           3. Eliminar el primer número de la cola (primer insertado)
*           4. Salir
* Fecha: 7 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>

struct Cola {

    int dato;
    struct Cola *sgte;
};

typedef struct Cola S_cola;

void insert_end(int, S_cola **, S_cola **); // Para modificaro liberar las direcciones de un puntero usamos doble **
void show_queue(S_cola *); // Para acceder a la información solo usamos * simple
void delete_start(S_cola **);
void empty_queue(S_cola **);

int main(void) { 

    S_cola *ini = NULL;
    S_cola *fin = NULL;
    int num, op;

    do {
        printf("\n============= MENU ==============");
        printf("\n1. Insert an element on the queue"); 
        printf("\n2. Show all elements in the queue"); 
        printf("\n3. Delete the start of the queue"); 
        printf("\n4. Exit menu\n");
        printf("\nChoose an option -> "); scanf("%d", &op); 

        switch (op) {
            case 1:
                printf("\nEnter an integer number: "); scanf("%d", &num);
                insert_end(num, &ini, &fin);
                break;
            case 2:
                show_queue(ini);
                break;
            case 3:
                delete_start(&ini);
                break;
            case 4:
                printf("\nQuiting program . . .\n\n");
                system("PAUSE");
                break;
            default:
                printf("\nChoose a valid option!\n");
                break;
        }

    } while (op != 4);

    empty_queue(&ini);
    //show_queue(ini);

    printf("\n\n");
    return 0;
}

void insert_end(int x, S_cola **ini, S_cola **fin) {

    S_cola *nodo = (S_cola *)calloc(1, sizeof(S_cola));

    if (nodo == NULL) {
        printf("\nError, there is not enough memory available\n");
        exit(EXIT_FAILURE);
    }

    nodo->dato = x;
    nodo->sgte = NULL;

    if (*ini == NULL) {
        *ini = nodo; // Se queda en el primer elemento
    } else {
        (*fin)->sgte = nodo; // El antigüo fin apunta al nuevo
    }
    
    *fin = nodo; // Se mueve con cada elemento agregado

    printf("\nNew end for the queue inserted correctly!\n");
}

void show_queue(S_cola *ini) {

    S_cola *aux = ini;

    if (ini == NULL) {
        printf("\nThe queue is empty.\n");
    } else {
        printf("\nstart ->  ");
        while (aux != NULL) {
            printf("%d  ", aux->dato);
            aux = aux->sgte;
        }
        printf("<- end\n");
    }
}

void delete_start(S_cola **ini) { 

    S_cola *aux;

    if (*ini != NULL) {
        aux = *ini; 
        *ini = (*ini)->sgte;
        free(aux); 
        printf("\nLast start from the stack deleted correctly!\n");
    } else {
        printf("\nThe queue is empty.\n");
    }
}

void empty_queue(S_cola **ini) {

    S_cola *aux;

    while (*ini != NULL) {
        aux = *ini; 
        *ini = (*ini)->sgte;
        free(aux); 
    }
}