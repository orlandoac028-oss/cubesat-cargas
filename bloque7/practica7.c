#include <stdio.h>
#include <stdint.h>
int bateria_baja(uint16_t mv);
int bateria_critica(uint16_t mv)
{
    if (mv < 6000)
    {
        return 1;
    }
    return 0;
}
int main(void)
{
    uint16_t lectura_mv = 6599;
    if (bateria_critica(lectura_mv))
    {
         printf("BATERIA CRITICA: (%u mv)\n", lectura_mv);
    }
    else
    {
        if (bateria_baja(lectura_mv))
        {
            printf("Bateria BAJA (%u mv)\n", lectura_mv);
        }
        else
        {
            printf("Bateria OK\n");
        }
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