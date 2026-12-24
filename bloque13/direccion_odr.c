#include <stdio.h>
#include <stdint.h>

#define GPIOA_BASE  0x40020000u   // RM0368, pag. 38
#define ODR_OFFSET  0x14u         // RM0368, pag. 160
#define GPIOB_BASE  0x40020400u

int main(void)
{
    volatile uint32_t *ODR = (volatile uint32_t *)(GPIOA_BASE + ODR_OFFSET);

    printf("Direccion del ODR: %p\n", (void *)ODR);

    volatile uint32_t *ODRB = (volatile uint32_t *)(GPIOB_BASE + ODR_OFFSET);

    printf("Direccion del ODR: %p\n", (void *)ODRB);

    return 0;
}