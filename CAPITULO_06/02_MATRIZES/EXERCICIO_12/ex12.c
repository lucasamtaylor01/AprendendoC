// Lê uma matriz 3x3 e soma os elementos abaixo da diagonal principal.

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

    // Soma abaixo da diagonal principal
    int soma = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i > j)
            {
                soma = soma + matriz[i][j];
            }
        }
    }

    printf("A soma dos elementos abaixo da diagonal principal é: %d\n\n", soma);

    return 0;
}
