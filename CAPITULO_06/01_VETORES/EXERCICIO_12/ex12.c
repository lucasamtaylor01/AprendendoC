// Lê dez números em um vetor e mostra quantas vezes cada valor aparece.

#include <stdio.h>

int main(void)
{
    constexpr int tam_vetor = 10;
    int vetor_base[tam_vetor];
    int a;

    // Preencher valores
    for (int i = 0; i < tam_vetor; i++)
    {
        printf("Insira o valor para a posição %d: ", i);
        scanf("%d", &a);
        vetor_base[i] = a;
    }

    printf("\n");

    // Identifica repetidos
    for (int i = 0; i < tam_vetor; i++)
    {
        int qtd_repetidos = 0;
        int b = vetor_base[i];
        int jah_analisado = 0;

        for (int j = i - 1; j >= 0; j--)
        {
            if (b == vetor_base[j])
            {
                jah_analisado = 1;
            }
        }

        if (jah_analisado == 0)
        {
            // Conta quantos valores repetidos tem o elemento
            for (int j = i; j < tam_vetor; j++)
            {
                if (b == vetor_base[j])
                {
                    qtd_repetidos++;
                }
            }

            if (qtd_repetidos == 1)
            {
                printf("%d repetiu %d vez\n", b, qtd_repetidos);
            }
            else
            {
                printf("%d repetiu %d vezes\n", b, qtd_repetidos);
            }
        }
    }
    return 0;
}
