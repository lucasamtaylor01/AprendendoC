// Lê uma matriz 2x2 e mostra o seu quadrado (produto dela por ela mesma).

#include <stdio.h>

int main(void)
{
    int n = 2;
    int matriz[n][n];
    int matriz_quadrada[n][n];

    // Preencher matriz
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int elemento;
            printf("Insira o valor do elemento (%d, %d): ", i, j);
            scanf("%d", &elemento);
            matriz[i][j] = elemento;
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int soma = 0;
            for (int k = 0; k < n; k++)
            {
                soma = soma + matriz[i][k] * matriz[k][j];
            }
            matriz_quadrada[i][j] = soma;
        }
    }

    // Imprimir matriz quadrada
    for (int i = 0; i < n; i++)
    {
        // Abre a matriz
        if (i == 0)
        {
            printf("[");
        }
        for (int j = 0; j < n; j++)
        {
            if (j == 0)
            {
                printf("[%d, ", matriz_quadrada[i][j]);
            }
            else if (j == (n - 1))
            {
                // A última linha não leva vírgula
                if (i == (n - 1))
                {
                    printf("%d]", matriz_quadrada[i][j]);
                }
                else
                {
                    printf("%d],\n ", matriz_quadrada[i][j]);
                }
            }
            else
            {
                printf("%d, ", matriz_quadrada[i][j]);
            }
        }

        // Fecha a matriz
        if (i == (n - 1))
        {
            printf("]\n");
        }
    }
    return 0;
}
