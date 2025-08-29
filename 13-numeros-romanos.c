/***********************************************************************************
* Programa: 13-numeros-romanos.c
* Objetivo: Cambiar un número entero con el mismo valor pero en romanos.
* Fecha: 26 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <string.h>

#define MAX 100

void convertToRoman(int num, char roman[MAX]);

int main(void) { 

    int num;
    char roman[MAX] = ""; // Inicialización vacía para concatenar con si mismo la primera vez

    do {
        printf("\nEnter a natural number between 1 and 3000: ");
        scanf("%d", &num);

        if (num <= 0 || num > 3000) {
            printf("\nEnter a valid number please.\n");
        }
    } while (num <= 0 || num > 3000);
    
    convertToRoman(num, roman);

    printf("\nNumber %d in Roman is: %s", num, roman);

    printf("\n\n");
    return 0;
}

/*  Números romanos:
    1    -> I
    2    -> II
    3    -> III
    4    -> IV  
    5    -> V *
    6    -> VI
    7    -> VII
    8    -> VIII
    9    -> IX
    10   -> X *
    20   -> XX
    30   -> XXX
    40   -> XL
    50   -> L *
    60   -> LX
    70   -> LXX
    80   -> LXXX
    90   -> XC
    100  -> C *
    500  -> D *
    1000 -> M *
*/

void convertToRoman(int num, char roman[MAX]) {

    int unidad, decena, centena, millar;

    // 3682 -> MMMDCLXXXII

    unidad = (num % 10); num = num / 10;  // u = 2| -> num = 368
    decena = (num % 10); num = num / 10;  // d = 8|0 -> num = 36
    centena = (num % 10); num = num / 10; // c = 6|00 -> num = 3
    millar = (num % 10); num = num / 10;  // m = 3|000 -> num = 0 (no hace falta restaurar el numero al ser modificado localmente)

    // Cualquier numero se obtiene combinando sumas de estos numeros: 3000 + 600 (500 + 100) + 80 (50 + 30) + 2 -> MMM + DC + LXXX + II

    switch (millar) {
        case 1: strcat(roman, "M"); break;
        case 2: strcat(roman, "MM"); break;
        case 3: strcat(roman, "MMM"); break; // Despues viene IV con raya encima y así...
    }

    switch (centena) {
        case 1: strcat(roman, "C"); break;
        case 2: strcat(roman, "CC"); break;
        case 3: strcat(roman, "CCC"); break;
        case 4: strcat(roman, "CD"); break;
        case 5: strcat(roman, "D"); break;
        case 6: strcat(roman, "DC"); break;
        case 7: strcat(roman, "DCC"); break;
        case 8: strcat(roman, "DCCC"); break;
        case 9: strcat(roman, "CM"); break;
    }

    switch (decena) {
        case 1: strcat(roman, "X"); break;
        case 2: strcat(roman, "XX"); break;
        case 3: strcat(roman, "XXX"); break;
        case 4: strcat(roman, "XL"); break;
        case 5: strcat(roman, "L"); break;
        case 6: strcat(roman, "LX"); break;
        case 7: strcat(roman, "LXX"); break;
        case 8: strcat(roman, "LXXX"); break;
        case 9: strcat(roman, "XC"); break;
    }

    switch (unidad) {
        case 1: strcat(roman, "I"); break;
        case 2: strcat(roman, "II"); break;
        case 3: strcat(roman, "III"); break;
        case 4: strcat(roman, "IV"); break;
        case 5: strcat(roman, "V"); break;
        case 6: strcat(roman, "VI"); break;
        case 7: strcat(roman, "VII"); break;
        case 8: strcat(roman, "VIII"); break;
        case 9: strcat(roman, "IX"); break;
    }
    // No hace falta un caso 'default' ya que si o si va a ser alguna de las opciones 
}