#include <stdio.h>

int main(void)
{
    int bateria_mv = 6600;
    if (bateria_mv <= 6600)
    {
        printf("BATERIA BAJA\n");
    }
    else
    {
        printf("NOMINAL\n");
    }
    return 0;
}