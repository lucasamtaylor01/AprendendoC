// Gera e mostra uma matriz 5x5 com uma fórmula para cada região em relação à diagonal principal.

#include <stdio.h>

int main(void)
{
    constexpr int tam = 5;
    int matrix[tam][tam];

    // Preenchendo a matriz
    for (int i = 0; i < tam; i++)
    {
        for (int j = 0; j < tam; j++)
        {
            int valor;
            // Acima da diagonal principal
            if (i < j)
            {
                valor = 2 * i + 7 * j - 2;
            }
            // Diagonal principal
            else if (i == j)
            {
                valor = 3 * (i * i) - 1;
            }
            // Abaixo da diagonal principal
            else
            {
                valor = 4 * (i * i * i) + 5 * (j * j) + 1;
            }
            matrix[i][j] = valor;
        }
    }

    // Apresenta resultado
    for (int i = 0; i < tam; i++)
    {
        // Abre a matriz
        if (i == 0)
        {
            printf("[");
        }
        for (int j = 0; j < tam; j++)
        {
            if (j == 0)
            {
                printf("[%d, ", matrix[i][j]);
            }
            else if (j == (tam - 1))
            {
                // A última linha não leva vírgula
                if (i == (tam - 1))
                {
                    printf("%d]", matrix[i][j]);
                }
                else
                {
                    printf("%d],\n ", matrix[i][j]);
                }
            }
            else
            {
                printf("%d, ", matrix[i][j]);
            }
        }

        // Fecha a matriz
        if (i == (tam - 1))
        {
            printf("]\n");
        }
    }
    return 0;
}
