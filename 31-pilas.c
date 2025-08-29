/***********************************************************************************
* Programa: 31-pilas.c
* Objetivo: Hacer un programa en C, utilizando Pilas que contenga el siguiente menú:
*           1. Insertar un número a la pila
*           2. Mostrar todos los elementos de la pila
*           3. Eliminar el primer número de la pila (último insertado)
*           4. Salir
* Fecha: 6 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>

struct Pila {

    int dato;
    struct Pila *sgte;
};

typedef struct Pila S_pila;

S_pila* push(int, S_pila *); // Podría ser 'void' y con doble puntero reasignar el nuevo 'top' 
void show_stack(S_pila *);
void pop(S_pila **); // Podría ser también 'S_pila *' y retornar el nuevo 'top'
void empty_stack(S_pila **);

int main(void) { 

    S_pila *top = NULL;
    int num, op;

    do {
        printf("\n============= MENU ==============");
        printf("\n1. Insert an element on the stack"); 
        printf("\n2. Show all elements in the stack"); 
        printf("\n3. Delete the top of the stack"); 
        printf("\n4. Exit menu\n");
        printf("\nChoose an option -> "); scanf("%d", &op); 

        switch (op) {
            case 1:
                printf("\nEnter an integer number: "); scanf("%d", &num);
                top = push(num, top);
                printf("\nNew top for the stack inserted correctly!\n");
                break;
            case 2:
                show_stack(top);
                break;
            case 3:
                pop(&top); // Enviamos la dirección del top para modificarla al siguiente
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

    empty_stack(&top);
    //show_stack(top);

    printf("\n\n");
    return 0;
}

S_pila* push(int x, S_pila *top) { // Si la función es tipo puntero, se debe retornar el nuevo valor actualizado del puntero

    S_pila *nodo = (S_pila *)calloc(1, sizeof(S_pila));

    if (nodo == NULL) {
        printf("\nError, there is not enough memory available\n");
        return top;
    }

    nodo->dato = x;
    nodo->sgte = top; // Sirve tanto para el primoero (top = NULL) como para los siguientes (top != NULL)
    top = nodo;

    return top;
}

void show_stack(S_pila *top) {

    S_pila *aux = top;

    if (top == NULL) {
        printf("\nThe stack is empty.\n");
    } else {
        printf("\nTop ->");
        while (aux != NULL) {
            printf("\t%d\n", aux->dato);
            aux = aux->sgte;
        }
        printf("\n");
    }
}

void pop(S_pila **top) { // Si la función es void, debe usarse doble puntero para modificar el valor del puntero

    S_pila *aux;

    if (*top != NULL) {
        aux = *top; // aux guardara la dirección del 'top' no la dirección contenida en 'top' ...
        *top = (*top)->sgte; // Reasingamos el puntero 'top' por completo con otra dirección (el siguiente elemento)
        free(aux); // ... para luego liberarla
        printf("\nLast top from the stack deleted correctly!\n");
    } else {
        printf("\nThe stack is empty.\n");
    }
}

void empty_stack(S_pila **top) {

    S_pila *aux;

    while (*top != NULL) {
        aux = *top;
        *top = (*top)->sgte;
        free(aux);
    }
}