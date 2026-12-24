#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t carga = 250;
    carga = carga + 10;
    printf("carga = %u\n", carga);
    printf("tamanos: %zu %zu %zu\n", 
        sizeof(uint8_t), sizeof(uint16_t), sizeof(uint32_t));
    return 0;
}