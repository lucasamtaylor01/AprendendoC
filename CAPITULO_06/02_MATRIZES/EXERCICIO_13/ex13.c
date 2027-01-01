// Lê uma matriz 3x3 e soma os elementos fora das diagonais principal e secundária.

#include <stdio.h>

int main(void)
{
    int n = 3;
    int matriz[n][n];

    // Preenche a matriz
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int valor;
            printf("Insira o valor da posição (%d, %d): ", i, j);
            scanf("%d", &valor);
            matriz[i][j] = valor;
        }
    }

    // Soma fora da diagonal principal e secundária
    int soma = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i != j && (i + j) != (n - 1))
            {
                soma = soma + matriz[i][j];
            }
        }
    }

    printf("A soma dos elementos fora das diagonais principal e secundária é: %d\n\n", soma);

    return 0;
}
