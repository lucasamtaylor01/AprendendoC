// Lê uma matriz 3x3 e mostra o menor valor.

#include <stdio.h>

int main(void)
{
    constexpr int n = 3;
    int matriz[n][n];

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

    // Identificando o mínimo
    int min = matriz[0][0];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (matriz[i][j] < min)
            {
                min = matriz[i][j];
            }
        }
    }

    // Apresenta resultado
    printf("O valor mínimo: %d\n", min);

    return 0;
}
