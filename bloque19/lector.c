#include <stdio.h>

int main(void) 
{
    FILE *archivo = fopen("voltajes.txt", "r");
    if (archivo == NULL) {
        printf("Error: no pude abrir el archivo\n");
        return 1;
    }
    int voltaje_mv;
    int n = 0;
    int bajas = 0;
    while (fscanf(archivo, "%d", &voltaje_mv)==1) {
        if (voltaje_mv < 6600){
            bajas = bajas + 1;
        }
        n = n + 1;
        printf("Lectura %d: %d mV\n", n , voltaje_mv);
    }
    fclose(archivo);
    printf("Total: %d lecturas\n", n);
    printf("Lecturas bajas: %d\n", bajas);
    return 0;
}