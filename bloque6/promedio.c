#include <stdio.h>
#include <stdint.h>
int main(void)
{
    uint32_t suma = 0;
    for (int i = 0; i < 10; i++)
    {
        uint32_t lectura_mv = 7000 + i * 20;
        suma = suma + lectura_mv;
    }
    uint32_t promedio = suma / 10;
    printf("Suma = %u, Promedio = %u mV\n", suma, promedio);
    return 0;
}