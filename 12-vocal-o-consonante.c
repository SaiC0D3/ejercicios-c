/***********************************************************************************
* Programa: 12-vocal-o-consonante.c
* Objetivo: Escriba un programa que lea de la entrada estándar un carácter e indique en la salida estándar
*           si el carácter es una vocal minúscula, es una vocal mayúscula o no es una vocal.
* Fecha: 25 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <math.h>

#define LOWVOWEL 1
#define UPPVOWEL 2
#define NOTVOWEL 3

unsigned char isVowel(char);

int main(void) { 

    char caracter;

    printf("\nEnter a single character: ");
    scanf("%c", &caracter);

    printf("\nThe character introduced is a ");

    if (isVowel(caracter) == LOWVOWEL) {
        printf("lowercase vowel");
    }
    if (isVowel(caracter) == UPPVOWEL) {
        printf("uppercase vowel");
    }
    if (isVowel(caracter) == NOTVOWEL) {
        printf("consonant (not a vowel)");
    }

    printf("\n\n");
    return 0;
}

unsigned char isVowel(char c) {

    unsigned char type;

    switch (c) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            type = 1;
            break;
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            type = 2;
            break;
        default:
            type = 3;
            break;
    }

    return type;
}