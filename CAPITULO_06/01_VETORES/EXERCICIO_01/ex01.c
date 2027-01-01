// Lê seis números em um vetor e mostra-os.

#include <stdio.h>

int main(void)
{
    int vec[6], i, numero;

    for (i = 0; i < 6; i++)
    {
        printf("Insira um número: ");
        scanf("%d", &numero);
        vec[i] = numero;
    }

    printf("Os números inseridos foram: \n");
    for (i = 0; i < 6; i++)
    {
        printf("%d ", vec[i]);
    }
    printf("\n");
    return 0;
}
