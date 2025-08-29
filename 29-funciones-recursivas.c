/***********************************************************************************
* Programa: 29-funciones-recursivas.c
* Objetivo: a) Realice una función recursiva que sume los primeros n enteros positivos.
*           b) Realice una función recursiva para la serie Fibonacci: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34...
*           c) Escriba una función recursiva que calcule un número elevado a una potencia entera mayor
*              o igual que cero: x^y.
* Fecha: 4 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int sum_first_n(int);
long int Fibonacci(int);
long int RecPower(int, int);

int main(void) {
    
    int n, m, suma, i;
    long int potencia;

    printf("\nEnter 2 positive integers: "); scanf("%d %d", &n, &m);
    
    suma = sum_first_n(n);
    printf("\nThe sum of the numbers until %d is: %d", n, suma);

    printf("\nThe Fibonacci serie until the #%d term is: ", n);
    for (i = 0; i <= n; i = i + 1) {
        printf("%ld ", Fibonacci(i)); // Mostramos cada elemento de la serie de Fibonacci desde 0 a n 
    } // No hace falta asignar la función a una variable si retorna un valor que se muestra irectamente
    
    potencia = RecPower(n, m);
    printf("\nThe result of %d to the power of %d is: %ld", n, m, potencia);

    printf("\n\n");
    return 0;
}

int sum_first_n(int n) {

    if (n == 1) {
        return 1; // Caso base, para temrinar la recursión con el resultado acumulado de las llamadas precedentes
    }
    // Caso general, num > 1 suman todos los anteriores y el mismo 
    return sum_first_n(n - 1) + n; // Ej: num = 5 return: ((((1)+2)+3)+4)+5
}

long int Fibonacci(int n) { // 0 -> 0; 1 -> 1; 2 -> 1; 3 -> 2; 4 -> 3 ... (retorna el elemento 'n-ésimo')

    // Casos base, los primeros 2 elementos de la serie que originan el resto
    if (n == 0) {
        return 0;
    }
    if (n == 1) { 
        return 1;
    }
    
    // Caso general, el termino 'n' se genera sumando (n-2) + (n-1), los dos antecesores
    return Fibonacci(n - 2) + Fibonacci(n - 1); // Ej: num = 4 -> return: ((0)+(1))+((1)+((0)+(1)))
}

long int RecPower(int a, int n) { // 1 (n=0) * a (n=1) * a (n=2) ...
    
    if (n == 0) {
        return 1;
    }

    return RecPower(a, n - 1) * a; // Ej: a = 2, n = 4 -> return: ((((1)*2)*2)*2)*2
}