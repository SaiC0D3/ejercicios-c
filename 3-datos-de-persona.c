/***********************************************************************************
* Programa: 3-datos-de-persona.c
* Objetivo: Realice un programa que lea de la entrada estándar los siguientes datos 
*           de una persona:
*           - Edad: dato de tipo entero.
*           - Sexo: dato de tipo carácter.
*           - Altura en metros: dato de tipo real.
*           Tras leer los datos, el programa debe mostrarlos en la salida estándar.
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>

int main(void) { 

    char nombre[20], sex;
    char *sexo; // Para asignar cadenas más rápido, en este caso no reservaremos memoria al ser un dato menor
    int edad;
    float altura; // Conviene en programas mayores inicializar las variables para que, en caso de falla al leer valores, no muestre basura

    printf("\nEnter your full name: ");
    gets(nombre); // No se pueden guardar cadenas con espacios con 'scanf("%s", nombre);'

    printf("\nEnter your age: ");
    scanf("%d", &edad);

    printf("\nEnter your sex (F/M): ");
    scanf(" %c", &sex); // El espacio antes de %c es para consumir cualquier carácter de nueva línea sobrante
    
    printf("\nEnter you hight: ");
    scanf("%f", &altura);

    if (sex == 'F') {
        sexo = "femenine"; // No se puede hacer la asigación 'sexo = "femenino";' con la declaración 'sexo[12]' a menos que se use 'strcpy' de 'string.h'
    } else if (sex == 'M') {
        sexo = "masculine";
    } else {
        sexo = "unknown";
    }
    
    printf("\n\nHi, %s. You are %d years old, %.2f meters tall and your sex is %s.", nombre, edad, altura, sexo); // No se usa '%p' para el string como puntero
    
    printf("\n\n");
    return 0;
}