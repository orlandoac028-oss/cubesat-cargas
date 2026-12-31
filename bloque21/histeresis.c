#include <stdio.h>
#include <stdint.h>

#define UMBRAL_BATERIA_MV 6600
#define UMBRAL_SALIDA_MV 6651
#define BIT_CAMARA (1 << 0)
#define BIT_RADIO (1 << 1)
#define BIT_GPS (1 << 2)

enum estado {ARRANQUE, NOMINAL , SEGURO};
int main(void) {
    enum estado modo = NOMINAL;
    uint8_t cargas = BIT_CAMARA | BIT_GPS | BIT_RADIO;

    FILE *archivo = fopen("voltajes.txt", "r");
    if (archivo == NULL) { printf(" ERROR: NO SE ENCUENTRA EL ARCHIVO\n");return 1;}

    int voltaje_mv;
    int n = 0;
    int cambios = 0;
    while (fscanf(archivo, "%d", &voltaje_mv)==1)
    {
        n = n+1;
        switch(modo)
        {
            case NOMINAL:
            if (voltaje_mv < UMBRAL_BATERIA_MV)
            {
                printf("FALLA: bateria baja en lectura %d\n", n);
                cargas &= ~(BIT_CAMARA | BIT_GPS);
                modo = SEGURO;
                cambios = cambios + 1;
            }
            break;
            case ARRANQUE: break;
            case SEGURO:
            if (voltaje_mv < UMBRAL_BATERIA_MV)
            {
                printf("ALERTA: bateria sigue baja en lectura %d\n", n);
            }
             if (voltaje_mv >= UMBRAL_SALIDA_MV)
                {
                    cargas |= (BIT_CAMARA | BIT_GPS);
                    modo = NOMINAL;
                    cambios = cambios + 1;
                }
            break;
        }
        printf("Lectura %d: %d mV, modo %d, cargas 0x%02X\n", n, voltaje_mv, modo , cargas);
    }
    fclose(archivo);
    printf("Cambios de modo %d\n", cambios);
    return 0;
}