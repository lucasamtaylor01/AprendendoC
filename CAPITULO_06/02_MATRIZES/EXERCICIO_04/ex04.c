// Lê uma matriz 4x4 e conta os valores maiores que 10.

#include <stdio.h>

int main(void)
{
    constexpr int n = 4;
    int matriz[n][n];
    int contador = 0;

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

    // Contando os valores maiores que 10
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (matriz[i][j] > 10)
            {
                contador++;
            }
        }
    }

    // Apresenta resultado
    printf("A matriz tem %d valores maiores que 10.\n", contador);

    return 0;
}
