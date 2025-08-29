/***********************************************************************************
* Programa: 23-matriz-simetrica.c
* Objetivo: Desarrollar un programa que determine si una matriz es simétrica o no. Una 
*           matriz es simétrica si es cuadrada y si es igual a su matriz transpuesta.
* Fecha: 2 de marzo del 2025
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
int** transposeMatrix(int **, int, int);
unsigned int isSimetric(int **, int **, int, int);

int main(void) { 

    int **matriz, **transp, n, m, i, j;

    printf("\nEnter the dimention of the matrix:\n");
    printf("ROWS = "); scanf("%d", &n);
    printf("COLUMNS = "); scanf("%d", &m);

    matriz = (int **)calloc(n, sizeof(int *)); // Generamos n espacios de tipo puntero 
    for (i = 0; i < n; i = i + 1) {
        matriz[i] = (int *)calloc(m, sizeof(int)); // Por cada espacio anterior, generamos m esapcios de tipo entero
    }
    
    matriz = fillMatrix(matriz, n, m);

    printf("\nOriginal matrix:\n");
    showMatrix(matriz, n, m);

    transp = transposeMatrix(matriz, n, m);

    printf("\nTranspose matrix:\n");
    showMatrix(transp, n, m);

    if (isSimetric(matriz, transp, n, m) == TRUE) {
        printf("\nIt's a SIMETRIC matrix.");
    } else {
        printf("\nIt's NOT a SIMETRIC matrix.");
    }

    for (j = 0; j < m; j = j + 1) {
        free(matriz[j]); // Por cada espacio de las filas, liberamos el espacio reservado para las columnas
    }
    free(matriz); // Luego liberamos los espacios reservados para las filas

    for (j = 0; j < m; j = j + 1) {
        free(transp[j]);
    }
    free(transp);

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
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

int** transposeMatrix(int **matrix, int n, int m) {

    int **transpose, i, j;

    transpose = (int **)calloc(n, sizeof(int *));
    for (i = 0; i < n; i = i + 1) {
        transpose[i] = (int *)calloc(m, sizeof(int));
    }

    for (i = 0; i < n; i = i + 1) {
        for (j = 0; j < m; j = j + 1) {
            transpose[i][j] = matrix[j][i]; // En los elementos de cada fila de transpose se guardan los de las columnas de matrix
        }
    }

    return transpose;
}

unsigned int isSimetric(int **matrix, int **transpose, int n, int m) {

    int i, j;

    if (n != m) { // Debe ser cuadrada
        return FALSE;
    }

    for (i = 0; i < n; i = i + 1) {
        for (j = 0; j < m; j = j + 1) {
            if (transpose[i][j] != matrix[i][j]) { // Original igual a la transpuesta
                return FALSE;
            }
        }
    }

    return TRUE;
}