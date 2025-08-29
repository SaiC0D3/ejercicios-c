/***********************************************************************************
* Programa: 30-quick-binary.c
* Objetivo: Hacer una función para almacenar N números en un arreglo dinámico, 
*           posteriormente en otra función buscar un número en particular. 
* Fecha: 4 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>

#define LOST -1

void fillVector(int *,int);
void showVector(int *,int);
void QuickSort(int *, int, int);
int BinarySearch(int *, int, int);

int main(void) { 

    int n, *numeros, x, result;

    printf("\nHow many numbers do you want to enter? -> ");
    scanf("%d", &n);
    
    numeros = (int *)calloc(n, sizeof(int));

    fillVector(numeros, n);

    printf("\nWhat element do you want to find? -> ");
    scanf("%d", &x);

    QuickSort(numeros, 0, n - 1);
    
    result = BinarySearch(numeros, n, x);

    if (result != LOST) {
        printf("\nThe element is in the vector at the index %d:\n", result);
    } else {
        printf("\nThe element is not in the vector:\n");
    }
    
    showVector(numeros, n);

    free(numeros);

    printf("\n\n");
    return 0;
}

void fillVector(int *vector, int total) {

    int i;

    for (i = 0; i < total; i = i + 1) {
        printf("numeros[%d] = ", i);
        scanf("%d", &vector[i]);
    }
}

void showVector(int *vector, int total) {

    int i;

    printf("\n<");
    for (i = 0; i < total; i = i + 1) {
        printf("%d, ", vector[i]);
    }
    printf("\b\b>");
}

void QuickSort(int *a, int izq, int der) { // Llamada: QuickSort(a, 0, n-1);

    int pivote, i, j, aux;
    pivote = a[izq]; // tomamos primer elemento como pivote
    i = izq; // i realiza la busqueda de izquierda a derecha
    j = der; // j realiza la busqueda de derecha a izquierda

    while (i < j) { // mientras no se crucen las busquedas
        while (a[i] <= pivote && i < j) {  // busca elemento mayor que pivote
            i++;
        }
        while (a[j] > pivote) { // busca elemento menor que pivote
            j--;
        }
        if (i < j) { // si no se han cruzado los intercambia
            aux = a[i];
            a[i] = a[j];
            a[j] = aux;
        }
    }
    a[izq] = a[j]; // se coloca el pivote en su lugar de forma que tendremos
    a[j] = pivote; // los menores a su izquierda y los mayores a su derecha
    if (izq < j - 1) {
        QuickSort(a, izq, j - 1); // ordenamos subarray izquierdo
    }
    if (j + 1 < der) {
        QuickSort(a, j + 1, der); // ordenamos subarray derecho
    }
}

int BinarySearch(int *vector, int total, int x) {

    int ini, fin, mitad;

    ini = 0;
    fin = total - 1;

    while (ini <= fin) {
        mitad = ini + (fin - ini) / 2; // (ini + fin) / 2

        if (vector[mitad] == x) {
            return mitad;
        } else if (vector[mitad] < x) {
            ini = mitad + 1;
        } else {
            fin = mitad - 1;
        }
    }

    return LOST;
}