/***********************************************************************************
* Programa: 18-notas-examenes-curso.c
* Objetivo: En una clase de 5 alumnos se han realizado tres exámenes y se requiere determinar el número de:
*           a) Alumnos que aprobaron todos los exámenes.
*           b) Alumnos que aprobaron al menos un examen.
*           c) Alumnos que aprobaron únicamente el último examen.
*           Realice un programa que permita la lectura de los datos y el cálculo de las estadísticas.
* Fecha: 27 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>

struct Alumno {
    float nota1, nota2, nota3;
};

typedef struct Alumno alumn;

int main(void) { 

    alumn A[5];
    int i, allApproved = 0, oneApproved = 0, lastApproved = 0;

    for (i = 0; i < 5; i = i + 1) {
        printf("\nEnter grade 1 for student %d: ", i + 1); scanf("%f", &A[i].nota1); // Se usa %f para indicar el tipo del miembro de la clase
        printf("Enter grade 2 for student %d: ", i + 1); scanf("%f", &A[i].nota2); // Tiene que ir '&' si no es un puntero donde se guarde
        printf("Enter grade 3 for student %d: ", i + 1); scanf("%f", &A[i].nota3);
    }

    for (i = 0; i < 5; i = i + 1) {
        if (A[i].nota1 >= 4.0 && A[i].nota2 >= 4.0 && A[i].nota3 >= 4.0) {
            allApproved = allApproved + 1;
        }
        if (A[i].nota1 >= 4.0 && A[i].nota2 >= 4.0 && A[i].nota3 >= 4.0) {
            oneApproved = oneApproved + 1;
        }
        if (A[i].nota1 < 4.0 && A[i].nota2 < 4.0 && A[i].nota3 > 4.0) {
            lastApproved = lastApproved + 1;
        }
    }

    printf("\nSummary:");
    printf("\n- Total of students with all exams approved: %d", allApproved);
    printf("\n- Total of students with at least one exam approved: %d", oneApproved);
    printf("\n- Total of students with only the last exam approved: %d", lastApproved);

    printf("\n\n");
    return 0;
}