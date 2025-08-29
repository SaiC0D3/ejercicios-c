/***********************************************************************************
* Programa: 34-archivo-contactos.c
* Objetivo: Hacer un programa en C para guardar números telefónicos que muestre un menú con las siguientes opciones:
*           1. Crear nuevo archivo (nombre, apellidos, teléfono)
*           2. Agregar más contactos al archivo (nombre, apellidos, teléfono)
*           3. Visualizar contactos existentes en el archivo
*           4. Salir del programa
* Fecha: 9 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h> // Incluye las funciones para archivos
#include <stdlib.h>

#define MAX 20

struct Cola {

    int dato;
    struct Cola *sgte;
};

typedef struct Cola S_cola;

void create_new_file(FILE *, char filename[]);
void add_to_file(FILE *, char filename[]);
void show_file(FILE *, char filename[]);

int main(void) { 

    FILE *archivo = NULL; // Inicializado par apoder mandarlo como parámetro
    int op;
    char nomArchivo[MAX];

    do {
        printf("\n================== MENU ===================");
        printf("\n1. Create a new contacts file"); 
        printf("\n2. Add a new contact to the current file"); 
        printf("\n3. Show all registered contacts in the file"); 
        printf("\n4. Exit menu\n");
        printf("\nChoose an option -> "); scanf("%d", &op); 

        switch (op) {
            case 1:
                getchar();  // Esto lee el '\n' del búfer de entrada
                printf("\nEnter the file name: "); gets(nomArchivo);
                
                create_new_file(archivo, nomArchivo);
                break;
            case 2:
                getchar();
                printf("\nEnter the file name: "); gets(nomArchivo);
                
                add_to_file(archivo, nomArchivo);
                break;
            case 3:
                getchar();
                printf("\nEnter the file name: "); gets(nomArchivo);
                    
                show_file(archivo, nomArchivo);
                break;
            case 4:
                printf("\nQuiting program . . .\n\n");
                system("PAUSE");
                break;
            default:
                printf("\nChoose a valid option!\n");
                break;
        }

    } while (op != 4);

    printf("\n\n");
    return 0;
}

void create_new_file(FILE *file, char filename[MAX]) {

    char caracter;

    file = fopen(filename, "w"); // 'w' para sobreescribir el archivo (write)

    if (file == NULL) {
        printf("Error while opening the file '%s'", filename);
        exit(EXIT_FAILURE); // return 1;
    }
                
    fprintf(file, "Contactos:\n");

    printf("Write [First name - Last name - phone number] (Ctrl+D o Ctrl+Z to finish):\n");
    while ((caracter = fgetc(stdin)) != EOF) { // EOF = 'Ctrl+Z', 'stdin' es la consola
        fputc(caracter, file); // También sirve 'fprintf(file, "%c", caracter)'
    }

    fclose(file);

    printf("\nFile saved as '%s'.\n", filename);
}

void add_to_file(FILE *file, char filename[MAX]) {

    char caracter;
                
    file = fopen(filename, "a"); // 'a' para añadir contenido al archivo (append)

    if (file == NULL) {
        printf("Error while opening the file '%s'", filename);
        exit(EXIT_FAILURE);
    }

    fprintf(file, "\n");
    printf("Add [first name - last name - phone number] (Ctrl+D o Ctrl+Z to finish):\n");
    while ((caracter = fgetc(stdin)) != EOF) { // "(caracter = getchar()) != '\n'" si quisieramos terminarn con ENTER
        fputc(caracter, file);
    }

    fclose(file);

    printf("\nFile saved as '%s'.\n", filename);
}

void show_file(FILE *file, char filename[MAX]) {

    char caracter;

    file = fopen(filename, "r"); // 'r' para simplemente leer el archivo (read)

    if (file == NULL) {
        printf("Error while opening the file '%s'", filename);
        exit(EXIT_FAILURE);
    }
                
    printf("\n~~~~~~~~~~~~~~ File content ~~~~~~~~~~~~~~~\n");
    while (!feof(file)) {
        caracter = fgetc(file);
        printf("%c", caracter);
    }
    printf("\n");

    fclose(file);
}