/***********************************************************************************
* Programa: 35-programacion-dinamica.c
* Objetivo: a) Realice una función recursiva e iterativa para obtener el n-esimo
*              elemento de la serie Fibonacci: 1, 1, 2, 3, 5, 8, 13, 21, 34...
*           b) Optimizar la funcion utilizando memiozacion de manera recursiva
*           c) Optimizar la funcion utilizando memoizacion de manera iterativa
*           d) Comparar tiempos de ejecucion de cada metodo y maximizar la entrada
* Fecha: 28 de agosto del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <time.h>

#define RECURSIVE 1
#define REC_MEMO  2
#define ITERATIVE 3
#define ITE_MEMO  4

// MAXIMO NUM CON UNISNGED LONG INT (4.294.967.295) => 47 = 2.971.215.073

unsigned long int FibonacciRecursive(unsigned long int n) {

    if (n == 1 || n == 2) { // Casos base
        return 1;
    }
    
    return FibonacciRecursive(n - 1) + FibonacciRecursive(n - 2);
}

unsigned long int FibonacciRecursiveMemo(unsigned long int n, unsigned long int *memo) {

    unsigned long int result;

    if (n == 1 || n == 2) {
        memo[n - 1] = 1; // n - 1 porque los indices van de 0 a n
        return memo[n - 1];
    }

    if (memo[n - 1] != 0) { // n - 1 porque los indices van de 0 a n
       return memo[n - 1]; 
    }
    else {
        result = FibonacciRecursiveMemo(n - 1, memo) + FibonacciRecursiveMemo(n - 2, memo);
        memo[n - 1] = result; // n - 1 porque los indices van de 0 a n
        return result;
    }
}

unsigned long int FibonacciIterative(unsigned long int n) {

    unsigned long int i, first, second, result;
    
    if (n == 1 || n == 2) {
        return 1;
    }

    result = 0;
    first = second = 1;

    for (i = 2; i < n; i = i + 1) { // Desde el segundo elemento, se va generando la secuencia hasta llegar al n-esimo termino
        result = first + second;    // Se deben actualizar los valores de los dos anteriores en cada iteracion para la suma
        first = second;
        second = result;
    }
    
    return result;
}

unsigned long int FibonacciIterativeMemo(unsigned long int n, unsigned long int *memo) {

    unsigned long int i, result;

    memo[0] = memo[1] = 1;

    for (i = 2; i < n; i = i + 1) { 
        memo[i] = memo[i - 1] + memo[i - 2]; // Independiente del n, se va completando la secuencia desde el 2 hasta el n
        result = memo[i];                    // Se actualizan los valores en cada iteracion a los sguientes de la secuencia
    }
    
    return result;
}

int main(void) {
    
    unsigned long int num, term, *cache;
    unsigned int method;
    float E_cpu;
    long E_wall;
    time_t  ts, te;
    clock_t csc, cec;

    printf("\nEnter the term of the Fibonacci secuence to show: ");
    scanf("%lu", &num);

    if (num <= 0) {
        printf("\nERROR: Enter a valid term (positive integer >= 1)\n");
        exit(EXIT_FAILURE);
    }

    printf("\nWhich method do you want to use?");
    printf("\n1. Recursive  2. Recursive Memoized  3. Iterative  4. Iterative Memoized ");
    printf("\nSelect -> "); scanf("%u", &method);

    switch (method) {
    case RECURSIVE:

        csc = clock();     // cpu start - tiempo de CPU inicial
        ts = time(NULL);   // wall start - tiempo real inicial
        term = FibonacciRecursive(num); // función a medir
        cec = clock();     // cpu exit - tiempo de CPU final
        te = time(NULL);   // wall exit - tiempo real final

        E_wall = (long)(te - ts); // diferencia de tiempo real
        E_cpu = (float)(cec - csc) / CLOCKS_PER_SEC; // diferencia de tiempo CPU

        printf("\nThe %lu-th term of Fibonacci serie is: %lu", num, term);
        printf("\n%lu - Elapsed CPU Time %f Wall Time %ld\n", num, E_cpu, E_wall);

        break;
    case REC_MEMO:

        cache = calloc(num, sizeof(unsigned int));

        csc = clock(); // cpu start
        ts = time(NULL); // wall start
        term = FibonacciRecursiveMemo(num, cache);
        cec = clock(); // cpu exit
        te = time(NULL); // wall exit

        E_wall = (long)(te - ts);
        E_cpu = (float)(cec - csc) / CLOCKS_PER_SEC;

        printf("\nThe %lu-th term of Fibonacci serie is: %lu", num, term);
        printf("\n%lu - Elapsed CPU Time %f Wall Time %ld\n", num, E_cpu, E_wall);

        break;
    case ITERATIVE:

        csc = clock(); // cpu start
        ts = time(NULL); // wall start
        term = FibonacciIterative(num);
        cec = clock(); // cpu exit
        te = time(NULL); // wall exit

        E_wall = (long)(te - ts);
        E_cpu = (float)(cec - csc) / CLOCKS_PER_SEC;

        printf("\nThe %lu-th term of Fibonacci serie is: %lu", num, term);
        printf("\n%lu - Elapsed CPU Time %f Wall Time %ld\n", num, E_cpu, E_wall);

        break;
    case ITE_MEMO:

        cache = (unsigned long int *)calloc(num, sizeof(unsigned int));

        csc = clock(); // cpu start
        ts = time(NULL); // wall start
        term = FibonacciIterativeMemo(num, cache);
        cec = clock(); // cpu exit
        te = time(NULL); // wall exit

        E_wall = (long)(te - ts);
        E_cpu = (float)(cec - csc) / CLOCKS_PER_SEC;

        printf("\nThe %lu-th term of Fibonacci serie is: %lu", num, term);
        printf("\n%lu - Elapsed CPU Time %f Wall Time %ld\n", num, E_cpu, E_wall);

        break;
    
    default:
        printf("\nERROR: Enter a valid method (1, 2, 3 or 4)\n");
        break;
    }

    free(cache);
    // cache = NULL;

    printf("\n\n");
    return 0;
}
