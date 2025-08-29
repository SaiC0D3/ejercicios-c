/***********************************************************************************
* Programa: 24-producto-de-matrices.c
* Objetivo: Realice un programa que calcule el producto de dos matrices. Debe cumplirse:
*           -> (a x b) * (b x c) = (a x c), para las dimensiones.
* Fecha: 3 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>

#define TRUE  1
#define FALSE 0

int** fillMatrix(int **, int, int);
void showMatrix(int **, int, int);
int** matrixProduct(int **, int, int, int **, int, int);

int main(void) { 

    int **matrizA, **matrizB, **productAB, fA, cA, fB, cB, i, j;

    // Asignación de memoria dinámica
    printf("\nEnter the dimention of the matrix A:\n");
    printf("ROWS = "); scanf("%d", &fA);
    printf("COLUMNS = "); scanf("%d", &cA);

    matrizA = (int **)calloc(fA, sizeof(int *)); 
    for (i = 0; i < fA; i = i + 1) {
        matrizA[i] = (int *)calloc(cA, sizeof(int));
    }

    matrizA = fillMatrix(matrizA, fA, cA);
    
    printf("\nEnter the dimention of the matrix B:\n");
    printf("ROWS = "); scanf("%d", &fB);
    printf("COLUMNS = "); scanf("%d", &cB);

    matrizB = (int **)calloc(fB, sizeof(int *));
    for (i = 0; i < fB; i = i + 1) {
        matrizB[i] = (int *)calloc(cB, sizeof(int));
    }

    matrizB = fillMatrix(matrizB, fB, cB);

    // Realizando operación principal
    productAB = matrixProduct(matrizA, fA, cA, matrizB, fB, cB);

    // Mostrando resultados
    if (productAB == NULL) {
        printf("\nERROR, the number of columns of A must be equal to the number of rows of B.");

        // No hay memoria dinámica asignada al producto, por lo que no hace falta hacer 'free'
    } else {
        printf("\n A  ="); showMatrix(matrizA, fA, cA);
        printf("\n B  ="); showMatrix(matrizB, fB, cB);
        printf("\nA*B ="); showMatrix(productAB, fA, cB);

        // Liberación de memoria dinámica del producto de matrices realizado
        for (j = 0; j < cB; j = j + 1) {
            free(productAB[j]); 
        }
        free(productAB);
    }

    // Liberación de memoria dinámica
    for (j = 0; j < cA; j = j + 1) {
        free(matrizA[j]); 
    }
    free(matrizA);

    for (j = 0; j < cB; j = j + 1) {
        free(matrizB[j]); 
    }
    free(matrizB);

    printf("\n\n");
    return 0;
}

int** fillMatrix(int **matrix, int n, int m) {

    int i, j;

    for (i = 0; i < n; i = i + 1) {
        printf("\nROW %d:\n", i);
        for (j = 0; j < m; j = j + 1) {
            printf("Enter any integer number: ");
            scanf("%d", &matrix[i][j]);
        }
    }
    
    return matrix;
}

void showMatrix(int **matrix, int  n, int m) {

    int i, j;

    for (i = 0; i < n; i = i + 1) {
        for (j = 0; j < m; j = j + 1) {
            printf("\t%d", matrix[i][j]);
        }
        printf("\n");
    }
}

int** matrixProduct(int **A, int n1, int m1, int **B, int n2, int m2) {

    int i, j, k, ii = 0, jj = 0, suma = 0, **AB;

    if (m1 != n2) { // Condición para el producto matricial, en caso que no se pueda, no se reserva memoria a la nueva amtriz 
        return NULL;
        //exit(EXIT_FAILURE);
    }

    AB = (int **)calloc(n1, sizeof(int *)); // Dimensión (fA x cB)
    for (i = 0; i < n1; i = i + 1) {
        AB[i] = (int *)calloc(m2, sizeof(int));
    }

    for (i = 0; i < n1; i = i + 1) { // Realiza el proceso en cada fila de A
        for (k = 0; k < m2; k = k + 1) { // Cuando termina todas las columnas de B, pasa a la siguiente fila de A
            for (j = 0; j < m1; j = j + 1) { // Suma todos los elementos de la fila 'i' que...
                suma = suma + A[i][j] * B[j][k]; // ...estan multiplicandose con los de la columna 'k'
            }
            AB[ii][jj] = suma; // Asigna la suma a la nueva matriz en la primera posición y así sucesivamente
            jj = jj + 1; suma = 0; // Avanza en la fila de la nueva matriz y reinicia la suma
        }
        ii = ii + 1; jj = 0; // Avanza en la fila de la nueva matriz y reinicia las columanas
    } 

    return AB;
}