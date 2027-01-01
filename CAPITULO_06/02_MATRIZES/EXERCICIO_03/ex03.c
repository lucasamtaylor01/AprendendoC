// Gera e mostra a matriz identidade 5x5.

#include <stdio.h>

int main(void)
{
    constexpr int n = 5;
    int matriz[n][n];

    // Preenchendo a matriz identidade
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                matriz[i][j] = 1;
            }
            else
            {
                matriz[i][j] = 0;
            }
        }
    }

    // Apresenta resultado
    for (int i = 0; i < n; i++)
    {
        if (i == 0)
        {
            printf("[");
        }

        for (int j = 0; j < n; j++)
        {
            if (j == 0)
            {
                printf("[%d, ", matriz[i][j]);
            }
            else if (j == (n - 1))
            {
                // A última linha não leva vírgula
                if (i == (n - 1))
                {
                    printf("%d]", matriz[i][j]);
                }
                else
                {
                    printf("%d],\n ", matriz[i][j]);
                }
            }
            else
            {
                printf("%d, ", matriz[i][j]);
            }
        }

        if (i == (n - 1))
        {
            printf("]\n");
        }
    }

    return 0;
}
