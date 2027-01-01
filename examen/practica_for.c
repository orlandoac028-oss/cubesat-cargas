#include  <stdio.h>
int consumir(int nivel, int gasto) {
    return nivel - gasto;
}
int main(void) {
    int eventos[3] = {10 ,25,5};
    int bateria = 100;
    for (int i = 0; i < 3; i++) {
        bateria = consumir(bateria,  eventos[i]); 
        printf("%d\n", bateria);
    }
}