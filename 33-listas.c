/***********************************************************************************
* Programa: 33-listas.c
* Objetivo: Hacer un programa en C, utilizando Listas Enlazadas que contenga el siguiente menú:
*           1. Insertar un número a una lista ordenada
*           2. Mostrar todos los elementos de la lista
*           3. Eliminar un número de la lista (cualquier insertado)
*           4. Salir
* Fecha: 8 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>

struct Lista {

    int dato;
    struct Lista *sgte;
};

typedef struct Lista S_lista;

S_lista* insert(int, S_lista *);
void show(S_lista *);
void delete(int, S_lista **);
void empty(S_lista **ini);

int main(void) { 

    S_lista *head = NULL;
    int num, op;

    do {
        printf("\n============= MENU ==============");
        printf("\n1. Insert an element on the list"); 
        printf("\n2. Show all elements in the list"); 
        printf("\n3. Delete any element of the lsit"); 
        printf("\n4. Exit menu\n");
        printf("\nChoose an option -> "); scanf("%d", &op); 

        switch (op) {
            case 1:
                printf("\nEnter an integer number: "); scanf("%d", &num);
                head = insert(num, head);
                printf("\nNew element for the list inserted correctly!\n");
                break;
            case 2:
                show(head);
                break;
            case 3:
                printf("\nEnter an element from the list: "); scanf("%d", &num);
                delete(num, &head);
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

    empty(&head);
    //show_queue(ini);

    printf("\n\n");
    return 0;
}

S_lista* insert(int x, S_lista *head) {

    S_lista *nodo = (S_lista *)calloc(1, sizeof(S_lista));
    S_lista *aux1, *aux2; // Se puede hacer igual sólo con 1

    if (nodo == NULL) {
        printf("\nError, there is not enough memory available\n");
        exit(EXIT_FAILURE);
    }

    nodo->dato = x;
    
    if (head == NULL || nodo->dato <= head->dato) { // Cada nuevo elemento menor que el primero pasa a ser la nueva 'cabeza'
        nodo->sgte = head;
        head = nodo;
    } else { // nodo->dato > head->dato
        aux1 = head;
        while (aux1 != NULL && nodo->dato > aux1->dato) { // Primero siempre verificar si es NULL el puntero que se va a comparar (o estaría verificando si nodo->dato > NULL)
            aux2 = aux1; // Guarda el anterior al elemento último o el elemento menor que el neuvo nodo
            aux1 = aux1->sgte;
        }
        // nodo->dato <= aux1->dato || aux1 == NULL
        aux2->sgte = nodo; // El antigüo último o menor que el nuevo apunta al nuevo y ...
        nodo->sgte = aux1; // ... el nuevo apunta a ser último o al siguiente elemento mayor que él
    }

    return head;
}

void show(S_lista *head) {

    S_lista *aux = head;

    if (head == NULL) {
        printf("\nThe list is empty.\n");
    } else {
        printf("\nstart ->  ");
        while (aux != NULL) {
            printf("%d  ", aux->dato);
            aux = aux->sgte;
        }
        printf("\n");
    }
}

void delete(int x, S_lista **head) { 

    S_lista *aux1, *aux2;

    if (*head != NULL) {
        aux1 = *head;

        if (aux1->dato == x) { // Eliminar primer elemento
            *head = (*head)->sgte;
            free(aux1);
            printf("\nNumber %d deleted from the list correctly!\n", x);

        } else { // Eliminar último elemento o cualquiera después del primero
            do { // Avanzamos hasta encotrar el elemento
                aux2 = aux1; // Guardamos el anterior al que posiblemente se elimine
                aux1 = aux1->sgte;
            } while (aux1 != NULL && aux1->dato != x); // Con 'do-while' para asignarle un valor a aux2 antes de verificar la condición
    
            // aux1 == NULL || aux1->dato == x
            if (aux1 != NULL) {
                aux2->sgte = aux1->sgte; // Reasignamos como siguiente nodo del que está antes del eiminado al que viene después del eliminado
                free(aux1);
                printf("\nNumber %d deleted from the list correctly!\n", x);

            } else { // La lista está vacía o llegamos al final sin encontrar el elemento
                printf("\nNumber %d is not in the list!\n", x);
            }
        }
    } else {
        printf("\nThe list is empty.\n");
    }
}

void empty(S_lista **head) {

    S_lista *aux;

    while (*head != NULL) {
        aux = *head; 
        *head = (*head)->sgte;
        free(aux); 
    }
}