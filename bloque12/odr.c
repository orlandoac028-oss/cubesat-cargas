#include <stdio.h>
#include <stdint.h>

#define LED_PIN 3
#define LED_MASK (1u << LED_PIN)

int main(void)
{
    uint32_t odr_simulado = 0;
    volatile uint32_t *ODR = &odr_simulado;
    *ODR |= LED_MASK;
    printf("Encender: 0x%08X\n", *ODR);
    *ODR &= ~LED_MASK;
    printf("Apagar: 0x%08X\n", *ODR);
    *ODR ^= LED_MASK;
    printf("Toggle 1: 0x%08X\n", *ODR);
    *ODR ^= LED_MASK;
    printf("Toggle 2: 0x%08X\n", *ODR);
    return 0;
}