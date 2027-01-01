// Lê uma matriz 4x4 e soma os elementos da diagonal secundária.

#include <stdio.h>

int main(void)
{
    constexpr int n = 4;
    int matriz[n][n];
    int soma = 0;

    // Preenchendo a matriz
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int valor;

            printf("Insira o elemento (%d, %d): ", i, j);
            scanf("%d", &valor);

            matriz[i][j] = valor;
        }
    }

    // Somando a diagonal secundária
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if ((i + j) == n)
            {
                soma = soma + matriz[i][j];
            }
        }
    }

    // Apresenta resultado
    printf("A soma dos valores da diagonal secundária é: %d \n", soma);

    return 0;
}
