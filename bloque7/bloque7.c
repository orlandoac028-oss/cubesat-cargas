#include <stdio.h>
#include <stdint.h>
int bateria_baja(uint16_t mv);
int main(void)
{
    uint16_t lectura_mv = 6600;
    if (bateria_baja(lectura_mv))
    {
        printf("ALERTA: bateria baja (%u mV)\n", lectura_mv);
    }
    else
    {
        printf("Bateria OK (%u mV)\n", lectura_mv);
    }
    return 0;
}
int bateria_baja(uint16_t mv)
{
    if (mv < 6600)
    {
        return 1;
    }
    return 0;
}