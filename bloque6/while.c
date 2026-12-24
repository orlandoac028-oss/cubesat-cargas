#include <stdio.h>
int main(void)
{
    int bateria_mv = 7400;
    while (bateria_mv > 6600)
    {
        printf ("Bateria = %d mV\n", bateria_mv);
        bateria_mv = bateria_mv - 200;
    }
    printf("Bateria BAJA %d mV\n", bateria_mv);
    return 0;
}