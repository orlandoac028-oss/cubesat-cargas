#include <stdio.h>
#include <stdint.h>

#define UMBRAL_BATERIA_MV 6000

int bateria_baja(uint16_t mV)
{
    if (mV < UMBRAL_BATERIA_MV)
    {
        return 1;
    }
    return 0;
}

int main(void)
{
    uint16_t lectura_mV = 6400;
    printf("Umbral: %d mV\n", UMBRAL_BATERIA_MV);
    printf("Lectura: %u mV\n", lectura_mV);

    if (bateria_baja(lectura_mV))
    {
        printf("BATERIA BAJA\n");
    }
    else
    {
        printf("BATERIA OK\n");
    }
    return 0;
}