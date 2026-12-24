#include <stdio.h>
int main(void)
{
    int suma = 0;
    for (int i = 1; i <= 4; i++)
    {
        suma = suma + i;
        printf("i = %d, suma = %d\n", i , suma);
    }
    return 0;
}