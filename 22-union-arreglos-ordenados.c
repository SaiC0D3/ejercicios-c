/***********************************************************************************
* Programa: 22-union-arreglos-ordenados.c
* Objetivo: Realiza  un  programa  que  defina  dos  vectores  de  enteros  y  después 
*           almacene el contenido de ambos vectores en un nuevo vector con los elementos ordenados.
*           Muestre el contenido del nuevo vector en la salida estándar. 
* Fecha: 1 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h> // Para las funciones calloc y malloc

int *ArraysUnified(int *, int, int*, int);
void showArray(int *, int);
void BubbleSort(int *, int);

int main(void) { 

    int i, j, n, m, *a, *b, *U;

    printf("\nHow many number for the first array?: "); scanf("%d", &n);

    a = (int *)calloc(n, sizeof(int));

    for (i = 0; i < n; i = i + 1) {
        printf("Enter any integer number: ");
        scanf("%d", &a[i]);
    }

    printf("\nHow many number for the second array?: "); scanf("%d", &m);

    b = (int *)calloc(m, sizeof(int));

    for (j = 0; j < m; j = j + 1) {
        printf("Enter any integer number: ");
        scanf("%d", &b[j]);
    }

    U = ArraysUnified(a, n, b, m);

    BubbleSort(U, n + m);

    showArray(U, n + m);
    
    printf("\n\n");
    return 0;
}

int *ArraysUnified(int *a, int n, int *b, int m) {

    int i, j, k = 0, *_union;

    _union = (int *)calloc(n + m, sizeof(int));

    for (i = 0; i < n; i = i + 1) {
        _union[k] = a[i]; k = k + 1;
    }
    for (j = 0; j < m; j = j + 1) {
        _union[k] = b[j]; k = k + 1;
    }

    return _union;
}

void showArray(int *a, int n) {

    int i;

    printf("\nUnion = {");
    for (i = 0; i < n; i = i + 1) {
        printf("%d, ", a[i]);
    }
    printf("\b\b}");
}

void BubbleSort(int *a, int n) {

    int i, j, aux = 0;

    for (i = 0; i < n - 1; i++) { // Ej: a = { 4 5 8 2 0 3 } // n = 6
        for (j = 0; j < (n - i) - 1; j++) { // 0|2|3|4|5|6 // ordenados (i) = 1-2-3-4-5 (hasta n - 1 porque el último elemento a ordenar queda donde mismo)
            if (a[j] > a[j + 1]) { // Hasta n - i - 1 porque después del j = n - 1 no hay un siguiente con quien comparar
                aux = a[j];
                a[j] = a[j + 1];
                a[j + 1] = aux;
            }
        }
    }
}