#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t cargas = 0x01;

    printf ("inicio = 0x%02X\n", cargas);
    cargas |= 0x02;
    printf("radio = 0x%02X\n", cargas);
    cargas |= 0x04;
    printf("gps = 0x%02X\n", cargas);
    cargas |= 0x04;
    printf("gps otra vez = 0x%02X\n", cargas);

    printf("1<<0 = %d, 1<<1 = %d, 1<<2 = %d\n", 1 << 0, 1 << 1, 1 << 2);
    return 0;
}