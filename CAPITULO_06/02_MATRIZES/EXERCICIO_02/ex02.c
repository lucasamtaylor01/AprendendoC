// Lê uma matriz 4x4 e mostra o maior valor e sua localização.

#include <stdio.h>

int main(void)
{
    constexpr int n = 4;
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

    // Identificando o máximo e sua localização
    int max = matriz[0][0];
    int localizacao_i = 0;
    int localizacao_j = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (matriz[i][j] > max)
            {
                max = matriz[i][j];
                localizacao_i = i;
                localizacao_j = j;
            }
        }
    }

    // Apresenta resultado
    printf("O valor máximo: %d\n", max);
    printf("Localização: (%d, %d)\n", localizacao_i, localizacao_j);

    return 0;
}
