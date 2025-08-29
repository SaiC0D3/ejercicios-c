/***********************************************************************************
* Programa: 18-sumatorias-y-factoriales.c
* Objetivo: a) Escriba un programa que calcule el valor de: 1+2+3+...+n  
*           b) Escriba un programa que calcule el valor de: 1+3+5+...+2n-1  
*           c) Escriba un programa que calcule el valor de: 1*2*3*...*n (factorial)  
*           d) Escriba un programa que calcule el valor de: 1!+2!+3!+...+n! (suma de factoriales).  
*           e) Escriba un programa que calcule el valor de: 2^1+2^2+2^3+...+2^n  
*           f) Hacer un programa que calcule el resultado de la siguiente expresión: 1-2+3-4+5-6...n  
*           g) Hacer un que realice la serie fibonacci -> 1 1 2 3 5 8 13...n  
* Fecha: 27 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

#define squared(n) (n * n) // Declaración de función constante
#define pi 3.1416 // Aproximación

int sum_first_n(int);
int sum_first_n_odd(int);
int product_first_n(int);
int factorial(int);
int sum_first_n_fact(int);
int sum_first_n_pow_two(int);
int sum_odd_sus_even(int);
void fibonacci_serie(int);

int main(void) { 

    int i, n, ra, rb, rc, rd, re, rf;
    char option;

    do {
        printf("\nEnter a limit number 'n' (positive): "); scanf("%d", &n);

        if (n <= 0) {
            printf("\nTry again.\n");
        }
    } while (n <= 0);
    
    do {
        printf("\n\n============= n = %d ==============", n);
        printf("\na) 1 + 2 + 3 + ... + n");
        printf("\nb) 1 + 3 + 5 + ... + 2n-1"); // Suma de los primeros n impares, no la suma de impares hasta n (menores iguales a n)
        printf("\nc) 1 * 2 * 3 * ... * n = n!");
        printf("\nd) 0! + 1! + 2! + 3! + ... + n!");
        printf("\ne) 2^0 + 2^1 + 2^2 + 2^3 + ... + 2^n");
        printf("\nf) 1 - 2 + 3 - 4 + 5 - 6 ... n ");
        printf("\ng) 1 1 2 3 5 8 13 ... n (Fibonacci)"); // Primeros n digitos de la serie, no los digitos hasta n
        printf("\nx) Exit");
        printf("\n\nChoose an option: "); scanf(" %c", &option);

        switch (option) {
        case 'a':
            ra = sum_first_n(n);

            if (n > 3) {
                printf("\n1 + 2 + 3 + ... + %d = %d", n, ra);
            } else {
                i = 1;
                while (i < n) {
                    printf("%d + ", i); i = i + 1;
                } 
                printf("%d = %d", n, ra);
            }
            
            break;
        case 'b':
            rb = sum_first_n_odd(n);
        
            if (n > 3) {
                printf("\n1 + 3 + 5 + ... + %d = %d", (2 * n) - 1, rb);
            } else {
                i = 1;
                while (i < n) { 
                    printf("%d + ", 2 * i - 1); // Recordar que el lenguaje da prioridad a la multiplicación
                    i = i + 1;
                } 
                printf("%d = %d", (2 * n) - 1, rb);
            }

            break;
        case 'c':
            rc = product_first_n(n);

            if (n > 3) {
                printf("\n1 * 2 * 3 * ... * %d = %d", n, rc);
            } else {
                i = 1;
                while (i < n) {
                    printf("%d + ", i); i = i + 1;
                } 
                printf("%d = %d", n, rc);
            }

            break;
        case 'd':
            rd = sum_first_n_fact(n);

            if (n > 3) {
                printf("\n1 + 1 + 2 + 6 + ... + %d = %d", factorial(n), rd);
            } else {
                i = 0;
                while (i < n) {
                    printf("%d + ", factorial(i)); i = i + 1;
                } 
                printf("%d = %d", factorial(n), rd);
            }
            
            break;
        case 'e':
            re = sum_first_n_pow_two(n);

            if (n > 3) {
                printf("\n1 + 2 + 4 + 8 + ... + %d = %d", (int)pow(2, n), re);
            } else {
                i = 0;
                while (i < n) {
                    printf("%d + ", (int)pow(2, i)); i = i + 1;
                } 
                printf("%d = %d", (int)pow(2, n), re);
            }
            
            break;
        case 'f':
            rf = sum_odd_sus_even(n);

            if (n > 4) {
                if (n % 2 == 0) {
                    printf("\n1 - 2 + 3 - 4 + ... - %d = %d", n, rf);
                } else {
                    printf("\n1 - 2 + 3 - 4 + ... + %d = %d", n, rf);
                }
            } else {
                i = 0;
                while (i < n) {
                    if (i % 2 == 0) {
                        printf("%d + ", i); i = i + 1;
                    } else {
                        printf("%d - ", i); i = i + 1;
                    }
                } 
                printf("%d = %d", n, rf);
            }
            
            break;
        case 'g':
            fibonacci_serie(n);
            break;
        case 'x':
            printf("\nExiting program . . .");
            //system("PAUSE");
            break;
        default:
            printf("\nEnter a valid option, please.");
            //system("PAUSE");
            break;
        }
    } while (option != 'x');
    
    printf("\n\n");
    return 0;
}

int sum_first_n(int n) {

    int i, suma = 0, formula;

    for (i = 1; i <= n; i = i + 1) {
        suma = suma + i;
    }
    
    formula = (n * (n + 1)) / 2; // Resultado siempre entero al estar multiplicando por el siguiente en caso de ser n impar y divideindo por 2

    if (suma == formula) { // Siempre verdadero
        return formula;
    } else { // Por normas de no dejar un if sin caso contrario en una función que debe retornar si o si
        return suma;
    }
}

int sum_first_n_odd(int n) {

    int i, suma = 0, formula;

    for (i = 1; i <= n; i = i + 1) { // (n = 5)
        suma = suma + (2 * i) - 1; // 1+3+5+7+9 (primeros 5)
    } // Utiliza 'i' transformandolo a impares hasta contar 5

    /* Otra forma de sumar los primeros 'n' impares sería:
    
    for (i = 0; i < (2 * n) - 1; i++) { // (n = 5) -> 9
        if (i % 2 != 0) {
            suma = suma + i; // 1+3+5+7+9
        }
    } // Solo suma los numeros realmente impares hasta 2n-1 que dan 5 en total (menos eficiente)

    - Si quisieramos sumar impares SOLO hasta 'n' (incluido) sería:
    
    for (i = 1; i <= n; i++) { // (n = 5)
        if (i % 2 != 0) {
            suma = suma + i; // 1+3+5 (no se pasa de 'n' = 5)
        }
    } // Solo suma impares hasta el numero 5

    */

    formula = squared(n); // (int)pow(n, 2);

    if (suma == formula) { // Siempre verdadero
        return formula;
    } else { // Por normas de no dejar un if sin caso contrario en una función que debe retornar si o si
        return suma;
    }
    
    return suma;
}

int product_first_n(int n) {

    int i, prod = 1, formula;
    
    for (i = 1; i <= n; i = i + 1) { // Tmabién se podria hacer con recursión teniendo el caso base 0! = 1 y el general n * (n - 1)!
        prod = prod * i;
    }

    // Fórmula de Stirling (aproximación de n! para números grandes)
    formula = sqrt(2 * pi * n) * pow(n / exp(1.0), n); // La función exp(1.0) devuelve el valor de e^1, que es el número e
    // Si el resultado da decimal se trucará a la parte entera al ser 'int'

    if (prod == formula) { // Si coinciden usamos la fórmula, si no usamos la productoria(?)
        return formula;
    } else {
        return prod;
    }
}

int factorial(int n) {

    int i, prod = 1;

    if (n == 0) {
        return 1;
    }
        
    for (i = 1; i <= n; i = i + 1) { // También se podria hacer con recursión teniendo el caso base 0! = 1 y el general n * (n - 1)!
        prod = prod * i;
    }

    return prod;
}

int sum_first_n_fact(int n) {

    int i, suma = 0; // No hay fórmula

    for (i = 0; i <= n; i = i + 1) { // Desde i = 0 o i = 1 da lo mismo al ser ambos factoriales 1
        suma = suma + factorial(i);
    }

    return suma;
}

int sum_first_n_pow_two(int n) {

    int i, suma = 0;

    for (i = 0; i <= n; i = i + 1) {
        suma = suma + pow(2, i); // pow() retorna un decimal, pero con la suma ya se trunca
    }
    
    return suma;
}

int sum_odd_sus_even(int n) {

    int i, sumOdd = 0, sumEven = 0, result;

    for (i = 1; i <= n; i = i + 1) { // (n = 6)
        if (i % 2 != 0) {
            sumOdd = sumOdd + i; // 1 + 3 + 5
        } else {
            sumEven = sumEven + i; // 2 + 4 + 6
        }
    }

    /* Otra forma más directa (sin tantas variables, ahorrando memoria) sería:

    for (i = 1; i < n; i = i + 1) {
        if (i % 2 != 0) {
            suma = suma + i;
        } else {
            suma = suma - i;
        }
    }

    */

    // Asociando la suma de positivos con negativos, luego factorizando el signo negativo de la segunda
    result = sumOdd - sumEven; // (1 + 3 + 5) - (2 + 4 + 6)

    return result;
}

void fibonacci_serie(int n) {

    int i, aux1, aux2, sum = 0;

    aux1 = aux2 = 1; // Casos base

    printf("\n1 1 ");
    for (i = 0; i < n; i = i + 1) { // (n = 6)
        sum = aux1 + aux2; // 1+1 1+2 2+3 3+5 5+8
        printf("%d ", sum); // 1 1 2 5 8 13
        aux1 = aux2; // 1 2 3 5 ...
        aux2 = sum; // 2 3 5 8 ..
    }
}