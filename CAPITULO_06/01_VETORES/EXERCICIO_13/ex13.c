// Lê dez números em um vetor sem aceitar valores repetidos.

#include <stdio.h>

int main(void)
{
    constexpr int tam_vetor = 10;
    int vetor[tam_vetor];

    // Preenchendo o vetor com 0;
    for (int i = 0; i < tam_vetor; i++)
    {
        vetor[i] = 0;
    }

    int atual_posicao = 0;

    while (atual_posicao < tam_vetor)
    {
        int candidato;
        int repetido = 0;

        printf("Insira o valor da posição %d: ", atual_posicao);
        scanf("%d", &candidato);

        if (atual_posicao == 0)
        {
            vetor[atual_posicao] = candidato;
        }
        else
        {
            for (int i = atual_posicao - 1; i >= 0; i--)
            {
                if (vetor[i] == candidato)
                {
                    repetido = 1;
                    printf("Não repita valores\n");
                    break;
                }
            }
            vetor[atual_posicao] = candidato;
        }

        if (repetido == 0)
        {
            atual_posicao++;
        }
    }

    // Apresenta resultado
    printf("\nRESULTADO FINAL \n[");
    for (int i = 0; i < tam_vetor; i++)
    {
        if (i == tam_vetor - 1)
        {
            printf("%d]\n", vetor[i]);
        }
        else
        {
            printf("%d, ", vetor[i]);
        }
    }
    return 0;
}
