/***********************************************************************************
* Programa: 1-operacion-de-numeros.c
* Objetivo: Escribe un programa que lea de la entrada estándar dos números y muestre 
*           en la salida estándar su suma, resta, multiplicación y división.
* Fecha: 24 de febrero del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>

// Añade paquete de idiomas y configuración de consola de windows
// #include <locale.h>

/*  La palabra clave void es una herramienta versátil en la programación en C,
    útil para crear funciones que no devuelven datos, no aceptan argumentos,
    o manipulan punteros que pueden apuntar a cualquier tipo de datos
    (para asignarlos a otra variable, es necesario castear el puntero void:
        void *ptr;
        int i = 10;
        ptr = &i;
        int j = *(int *)ptr;  // Desreferenciando correctamente el puntero void
    ). 
*/

int main(void) { // Función principal 'int' para retornar un valor al terminar las operaciones e indicar ejecución exitosa

    int a, b, op; // Declaramos las variables a utilizar
    float div;

    /* Se utilizan los siguientes formatos para mostrar o leer distintos tipos de datos:
    
        - %sd     : Especifican un entero con signo pequeño (short int)
        - %d, %i  : Especifican un entero con signo (int)
        - %ld, %li: Especifican un entero con signo grande (long int)
        - %u      : Especifican un entero sin signo (unsigned)
        - %p      : Direccion de un puntero u dato (memoria, no valor)
        - %lld    : Especifica un entero largo (long long) - revisar estándar
        - %llu    : Entero largo sin signo (unsigned long long) - revisar estándar
        - %hhu    : Caracter sin signo (usnigned char)
        - %s      : Especifica que el parametro es un puntero a un arreglo de caracteres (char[], string)
        - %c      : Un caracter (char)
        - %x      : Especifica un valor hexadecimal
        - %%      : Muestra un literal de porcentaje
        - %f      : Imprime un real o decimal (float, double)
        - %lf     : Imprime un real o decimal grande (long float, long double)

        Especificador   Lo que hace:
        --------------------------------------------------------------------------------------------------
        %+d             mostrando numero con signo (positivo o negativo)
        %07i            justificado a la derecha, 7 dígitos de largo, sin relleno
        %.7i            largo mínimo de 7 dígitos, justificado a la derecha, rellena con ceros
        %8.2f           tamaño total de 8 dígitos, con dos decimales
        %.*f”',x,d)     tamaño predeterminado, x numeros decimales
        %*.*f”,x,y,d)   tamaño igual a x, y numeros decimales
        %s              cadena terminada en null
        %5s             primeros cinco caracteres o delimitador
        %.5s            primeros cinco caracteres, sin tener en cuenta el delimitador
        %20.5s          primeros cinco caracteres, justificados a la derecha, con 20 caracteres de largo
        %-20.5s         primeros cinco caracteres, justificados a la izquierda, con 20 caracteres de largo
    
    */

    // Establecer el idioma a español
    // setlocale(LC_ALL, "spanish"); // Cambiar locale - Suficiente para máquinas Linux

    printf("\nEnter two integers number separated by space"); // Imprime en la terminal
    scanf("%i %i", &a, &b); // Lee desde la terminal, entre "" los valores y después de una coma la direccion de memoria de la variable donde guardarlos
    // Es común leer cada variable independientemente

    op = a + b; // Asginamos el valor de una operación a una variable
    printf("\nThe addition of both numbers is: %i", op); // Mostramos el valor de la variable, entre "" los valores y después de una coma la variable donde se almacenan
    op = a - b;
    printf("\nThe substraction of both numbers is: %i", op);
    op = a * b;
    printf("\nThe product of both numbers is: %i", op);
    div = (float)a / (float)b; // Conversión de tipos a 'float' para que no se trunque el resultado de la division entera
    printf("\nThe quotient of both numbers is: %.2f", div); // Al poner '.2' dejamos 2 cifras decimales redondeando la última

    /*
        Escape Sequence     Name/ Description

        \a                  Alert or bell: Produces an audible alert or bell sound.
        \b                  Backspace: Moves the cursor back by one position.
        \f                  Form feed: Advances the printer to the next logical page.
        \n                  Newline: Moves the cursor to the beginning of the next line.
        \r                  Carriage return: Moves the cursor to the beginning of the current line.
        \t                  Horizontal tab: Moves the cursor to the next horizontal tab stop.
        \v                  Vertical tab: Moves the cursor to the next vertical tab stop.
        \\                  Backslash: Inserts a backslash character.
        \’                  Single quote: Inserts a single quote character.
        \”                  Double quote: Inserts a double quote character.
        \?                  Question mark: Inserts a question mark character.
        \0                  Null character: Terminates the string/ character literal wherever it is placed.
        \nnn                Octal value: Inserts the character represented by the octal value nnn.
        \xhh                Hexadecimal value: Inserts the character represented by the hexadecimal value hh.
        \uhhhh              Universal character name: Inserts the character represented by the Unicode value hhhh.

    */

    // Convertir char a int
    char charDigit = '7';
    int intDigit = charDigit - '0'; // Toma el valor numérico de 'charDigit' y le resta '0' en ASCII para obtener el número 3 del char '3' ('0' en ASCII es 48)
    printf("\nEl valor entero de '%c' es %d", charDigit, intDigit);

    // Convertir int a char
    intDigit = 3;
    charDigit = intDigit + '0'; // Al valor numérico ASCII de '0' le suma 3 para obtener el caracter '3' del int 3
    printf("\nEl caracter correspondiente al entero %d es '%c'", intDigit, charDigit);

    // También podemos usar 'aoti(char)' para guardar el caracter TAL CUAL como número (si char = 'a' no serviría)
    // 'int intDigit = charDigit' es lo mismo que 'int intDigit = (int)charDigit', en este caso intDigit guarda el valor ASCII del caracter

    printf("\n\n");
    return 0;
}