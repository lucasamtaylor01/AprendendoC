// Lê uma matriz 3x3 e gera um vetor com a soma de cada coluna.

#include <stdio.h>

int main(void)
{
    int n = 3;
    int matriz[n][n];

    // Escreve a matriz

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int valor;
            printf("Insira o valor do elemento (%d, %d): ", i, j);
            scanf("%d", &valor);
            matriz[i][j] = valor;
        }
    }

    // Soma colunas
    int soma_colunas[n];
    for (int j = 0; j < n; j++)
    {
        int soma = 0;
        for (int i = 0; i < n; i++)
        {
            soma = soma + matriz[i][j];
        }
        soma_colunas[j] = soma;
    }

    // Apresenta resultado
    printf("[");
    for (int i = 0; i < n; i++)
    {
        if (i == (n - 1))
        {
            printf("%d]", soma_colunas[i]);
        }
        else
        {
            printf("%d ", soma_colunas[i]);
        }
    }

    printf("\n");
    return 0;
}
