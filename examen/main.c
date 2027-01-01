#include <stdio.h>
#include <assert.h>
#include "examen_m2.h"
int main(void) {
    enum estado actual =  NOMINAL;
    FILE *archivo  = fopen("voltajes_mv.txt", "r");
    if (archivo == NULL) {
        printf("ERROR\n");
        return 1;
    }
    int voltaje_mv;
    while (fscanf(archivo, "%d", &voltaje_mv)==1)
     {
        actual =siguiente(actual, voltaje_mv);
        if (actual == NOMINAL) {
            printf("Voltaje: %d, Estado: NOMINAL\n", voltaje_mv);
        }
        else {
            printf("Voltaje: %d, Estado: SEGURO\n", voltaje_mv);
        }
    }
    fclose(archivo);
    return 0;
}