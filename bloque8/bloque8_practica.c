#include <stdio.h>
#include <stdint.h>
#define UMBRAL_BATERIA_MV 6600
#define UMBRAL_CRITICO_MV 6000
int bateria_baja(uint16_t mV)
{
    if (mV < UMBRAL_BATERIA_MV)
    {
        return 1;
    }
    return 0;

}
int bateria_critica(uint16_t mV)
{
    if (mV < UMBRAL_CRITICO_MV)
    {
        return 1;
    }
    return 0;
}
int main(void)
{
    uint16_t lectura_mV = 1;
    printf("UMBRAL BATERIA BAJA: %d mV\n", UMBRAL_BATERIA_MV);
    printf("UMBRAL CRITICO: %d mV\n", UMBRAL_CRITICO_MV);
    printf("Lectura: %d mV\n", lectura_mV);

    if (bateria_baja(lectura_mV))
    {
        if (bateria_critica(lectura_mV))
        {
            printf("BATERIA CRITICA: %d mV\n", lectura_mV);
        }
        else
        {
            printf("BATERIA BAJA: %d mV\n",lectura_mV);
        }
    }
    else
    {
        printf("BATERIA OK\n");
    }
    return 0;
}