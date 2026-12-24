#include <stdio.h>
#include <stdint.h>
#define LIMITE_MV 3000
#define BIT_CAMARA (1<<0)
int sobre_limite(int mv)
{
    if (mv > LIMITE_MV)
        return 1;
    return 0;
}
int main(void)
{
    uint8_t cargas = 0x07;
    if (sobre_limite(5000))
    {
        cargas &= ~BIT_CAMARA;
    }
    printf("%02X\n", cargas);
    return 0;
}