// Mostra o complemento bit a bit de um número.

#include <stdio.h>

int main(void) {
    unsigned char numero, complemento;
    printf("Insira o número inteiro: ");
    scanf("%hhu", &numero);

    // ~ inverte todos os bits (0 vira 1 e 1 vira 0).
    complemento = ~numero;

    printf("O complemento de %d é %d\n", numero, complemento);
    return 0;
}