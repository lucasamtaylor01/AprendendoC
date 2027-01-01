// Lê dez números em um vetor e mostra o maior e o menor.

#include <stdio.h>

int main(void)
{
    int vec[10], i;
    int maior, menor;

    for (i = 0; i < 10; i++)
    {
        printf("Insira o valor para vec[%d]: ", i);
        scanf("%d", &vec[i]);
    }

    // O primeiro elemento serve de referência inicial.
    maior = vec[0];
    menor = vec[0];

    printf("\nOs valores pares inseridos são: \n");
    for (i = 1; i < 10; i++)
    {
        if (vec[i] < menor)
        {
            menor = vec[i];
        }
        if (vec[i] > maior)
        {
            maior = vec[i];
        }
    }
    printf("Maior: %d\n", maior);
    printf("Menor: %d\n", menor);

    return 0;
}
