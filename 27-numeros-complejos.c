/***********************************************************************************
* Programa: 27-numeros-complejos.c
* Objetivo: Realice un programa que permita calcular las operaciones básicas de números complejos.
* Fecha: 4 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <complex.h> // Librería para el uso de la unidad imaginaria y funciones con complejos

int main() {

    // Primero va el tipo de datos a usar en el número complejo, luego el tipo 'complex' con una parte real y otra imaginaria
    float complex z1 = 1.0 + 3.0 * I; // Se 'multiplica' por 'I' para indicarle a las funciones psoteriores la parte imaginaria del número
    float complex z2 = 1.0 - 4.0 * I; 

    printf("\nWorking with complex numbers:\n"); // a + bi, c + di (i = sqrt(-1))

    float p_real, p_imag;

    printf("\nEnter the real part: "); scanf("%f", &p_real);
    printf("Enter the imaginary part: "); scanf("%f", &p_imag);

    float complex z3 = p_real + p_imag * I; // Se juntan ambas partes con una suma, aunque se mantiene el signo de ambas

    printf("\nZ1 = %.2f %+.2fi", creal(z1), cimag(z1)); // creal obtiene la parte real y
    printf("\nZ2 = %.2f %+.2fi", creal(z2), cimag(z2)); // cimag obtiene la parte imaginaria
    printf("\nZ3 = %.2f %+.2fi\n", creal(z3), cimag(z3));

    float complex sum = z1 + z2; // (a + b) + (c + d)i
    printf("\n1) The sum: Z1 + Z2 = %.2f %+.2fi", creal(sum), cimag(sum));

    float complex difference = z1 - z2; // (a - b) + (c - d)i
    printf("\n2) The difference: Z1 - Z2 = %.2f %+.2fi", creal(difference), cimag(difference)); // La unidad imaginaria no se puede mostrar, directamente se imprime 'i'

    float complex product = z1 * z2; // a(c + di) + b(c + di)
    printf("\n3) The product: Z1 x Z2 = %.2f %+.2fi", creal(product), cimag(product)); // Como se ve, no se puede mostrar la variable z1 directamente como complejo, sino sus partes por separado

    float complex quotient = z1 / z2; // (a + bi)(c - di) / (c + di)(c - di)
    printf("\n4) The quotient: Z1 / Z2 = %.2f %+.2fi\n", creal(quotient), cimag(quotient));

    float complex conjugate1 = conj(z1); // Se invierte el valor del signo de la parte imaginaria
    float complex conjugate2 = conj(z2); // a - bi, c - di
    printf("\n- The conjugate of Z1 = %.2f %+.2fi", creal(conjugate1), cimag(conjugate1));
    printf("\n- The conjugate of Z2 = %.2f %+.2fi", creal(conjugate2), cimag(conjugate2));

    printf("\n\n");
    return 0;
}