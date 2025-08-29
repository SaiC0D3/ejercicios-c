/***********************************************************************************
* Programa: 26-tiempo-total-recorrido.c
* Objetivo: Defina una estructura que indique el tiempo empleado por un ciclista en una etapa. 
*           La estructura debe tener tres campos: horas, minutos y segundos. Escriba un programa
*           que dado n etapas y el tiempo en cada una, calcule el tiempo total empleado en correr 
*           todas las etapas (en horas, minutos y segundos).
* Fecha: 3 de marzo del 2025
* Autor: Matías Olivares Morales
* Compilador: g++ (MinGW.org GCC-6.3.0-1) 6.3.0
* 
************************************************************************************/

#include <stdio.h>
#include <stdlib.h>

#define MAXP 100

struct Tiempo {
    int dias, horas, minutos, segundos;
};

typedef struct Tiempo Stiempo;

int main(void) { 

    Stiempo *Time;
    int i, laps, d_count = 0, h_count = 0, m_count = 0, s_count = 0;

    printf("\nHow many laps do you want to regist -> ");
    scanf("%d", &laps);

    Time = (Stiempo *)calloc(laps, sizeof(Stiempo));

    for (i = 0; i < laps; i = i + 1) {
        printf("\nLap #%d\n", i + 1);
        printf("Hours: "); scanf("%d", &Time[i].horas);
        printf("Minutes: "); scanf("%d", &Time[i].minutos);
        printf("Seconds: "); scanf("%d", &Time[i].segundos);
    }

    for (i = 0; i < laps; i = i + 1) {
        h_count = h_count + Time[i].horas; 
        while (h_count >= 24) { // Si el contador de horas supera las 24, se aumenta en 1 las horas y restamos las horas acumuladas hasta que sea menor a 24
            d_count = d_count + 1;
            h_count = h_count - 24;
        }   
        m_count = m_count + Time[i].minutos;
        while (m_count >= 60) { // Lo mismo pero para minutos a horas y luego para segundos a minutos
            h_count = h_count + 1;
            m_count = m_count - 60;
        }
        s_count = s_count + Time[i].segundos;
        while (s_count >= 60) {
            m_count = m_count + 1;
            s_count = s_count - 60;
        }
    }
    
    printf("\nTotal time to complete all laps:\n");
    printf("\nDays: %d", d_count);
    printf("\nHours: %d", h_count);
    printf("\nMinutes: %d", m_count);
    printf("\nSeconds: %d", s_count);

    free(Time);
    
    printf("\n\n");
    return 0;
}
