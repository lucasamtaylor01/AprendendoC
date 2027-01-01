// Mostra a diferença absoluta entre a soma dos elementos das diagonais e a dos demais em uma matriz 3x3.

#include <stdio.h>
#include <stdlib.h>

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

    // Soma nas diagonais e fora delas
    int soma_diagonais = 0;
    int soma_fora_diagonais = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i != j && (i + j) != (n - 1))
            {
                soma_fora_diagonais = soma_fora_diagonais + matriz[i][j];
            }
            else
            {
                soma_diagonais = soma_diagonais + matriz[i][j];
            }
        }
    }

    int diff = abs(soma_diagonais - soma_fora_diagonais);

    printf("A soma dos elementos nas diagonais é: %d\n", soma_diagonais);
    printf("A soma dos elementos fora das diagonais é: %d\n", soma_fora_diagonais);
    printf("A diferença absoluta entre eles é: %d\n\n", diff);

    return 0;
}
