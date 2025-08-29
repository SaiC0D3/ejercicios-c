/***********************************************************************************
* Programa: 25-arreglo-estructura-alumno.c
* Objetivo: Hacer 2 estructuras una llamada promedio que tendrá los siguientes campos: nota1, nota2, nota3;
*           y otro llamada alumno que tendrá los siguientes miembros: nombre, sexo, edad; hacer que la estructura
*           promedio este anidada en la estructura alumno, luego pedir todos los datos para N alumnos y calcular
*           sus promedios, por último calcular cuál de todos tiene el mejor promedio, e imprimir sus datos.
* Fecha: 3 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>

#define MAXN 25
#define MAXS 10
#define MAXP 100

struct Promedio {
    float nota1, nota2, nota3;
};

typedef struct Promedio Spromedio; // Para no definir cada variable Promedio como struct Promedio en las funciones

struct Alumno {
    char nombre[MAXN];
    char sexo[MAXS];
    int edad;
    Spromedio notas;
};

typedef struct Alumno Salumno;

int main(void) { 

    Salumno *A; // De esta manera reservamos el espacio de memoria justo para el arreglo
    int i, j, total, mayores_prom[MAXP];
    float *promedios, suma, mayor;

    printf("\nHow many students do you want to regist -> ");
    scanf("%d", &total);

    A = (Salumno *)calloc(total, sizeof(Salumno));
    promedios = (float *)calloc(total, sizeof(float));

    for (i = 0; i < total; i = i + 1) {
        getchar(); // Limpia el buffer de entrada después de scanf y antes de un gets
        printf("\nEnter the name of the student nr.%d: ", i + 1); gets(A[i].nombre);
        printf("Enter the sex of the student nr.%d: ", i + 1); gets(A[i].sexo);
        printf("Enter the age of the student nr.%d: ", i + 1); scanf("%d", &A[i].edad);

        printf("\n- Enter the first grade: "); scanf("%f", &A[i].notas.nota1);
        printf("- Enter the second grade: "); scanf("%f", &A[i].notas.nota2);
        printf("- Enter the thirth grade: "); scanf("%f", &A[i].notas.nota3);

        suma = 0.0;
        suma = A[i].notas.nota1 + A[i].notas.nota2 + A[i].notas.nota3;
        promedios[i] = suma / 3.0;
    }

    mayor = promedios[0];
    for (i = 0; i < total; i = i + 1) {
        if (promedios[i] >= mayor) {
            mayor = promedios[i];
        }
    }

    for (i = 0; i < total; i = i + 1) {
        if (promedios[i] == mayor) {
            mayores_prom[j] = i;
            j = j + 1;
        }
        
    }
    
    printf("\nThe student(s) with the greatest grade point average is(are):\n");
    for (i = 0; i < j; i = i + 1) {
        printf("\nName: %s", A[mayores_prom[i]].nombre); // Solo hace un salto de línea después de un scanf
        printf("\nSex: %s", A[mayores_prom[i]].sexo);
        printf("\nAge: %d", A[mayores_prom[i]].edad);
        printf("\nAverage Grade: %.2f", promedios[mayores_prom[i]]);
        
    }

    free(A);
    free(promedios);
    
    printf("\n\n");
    return 0;
}