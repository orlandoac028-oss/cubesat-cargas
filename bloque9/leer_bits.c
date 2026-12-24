#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t cargas = 0x05;

    printf("cargas = 0x%02X\n", cargas);
    printf("cargas & 0x01 = %d\n", cargas & 0x01);
    printf("cargas & 0x02 = %d\n", cargas & 0x02);
    printf("cargas & 0x03 = %d\n", cargas & 0x03);
    printf("cargas & 0x04 = %d\n", cargas & 0x04);
    return 0;
}