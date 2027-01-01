// Lê cinco números em um vetor e mostra-os em ordem crescente.

#include <stdio.h>

int main(void)
{
    constexpr int tam_vetor = 5;
    double vetor[tam_vetor];
    double vetor_ordenado[tam_vetor];
    float maximo;
    double minimo;
    double limite = 0;
    int contador = 0;

    // Preenchendo o vetor
    for (int i = 0; i < tam_vetor; i++)
    {
        float valor;

        printf("Insira o número da posição %d: ", i);
        scanf("%f", &valor);

        vetor[i] = valor;
    }

    // Identificando o máximo
    maximo = vetor[0];

    for (int i = 0; i < tam_vetor; i++)
    {
        if (vetor[i] > maximo)
        {
            maximo = vetor[i];
        }
    }

    // Ordenando o vetor
    for (int i = 0; i < tam_vetor; i++)
    {
        minimo = maximo;
        contador = 0;

        for (int j = 0; j < tam_vetor; j++)
        {
            if (i == 0)
            {
                if (vetor[j] < minimo)
                {
                    minimo = vetor[j];
                    contador = 0;
                }
            }
            else
            {
                if ((vetor[j] < minimo) && (vetor[j] > limite))
                {
                    minimo = vetor[j];
                    contador = 0;
                }
            }

            if (vetor[j] == minimo)
            {
                contador++;
            }

            // Guarda o mínimo da rodada, incluindo repetições
            if (j == (tam_vetor - 1))
            {
                limite = minimo;

                for (int k = i; k < (i + contador); k++)
                {
                    vetor_ordenado[k] = minimo;
                }

                if (contador > 1)
                {
                    i = i + (contador - 1);
                }
            }
        }
    }

    // Apresenta resultado
    printf("\n[");
    for (int i = 0; i < tam_vetor; i++)
    {
        if (i == (tam_vetor - 1))
        {
            printf("%f]\n", vetor_ordenado[i]);
        }
        else
        {
            printf("%f ", vetor_ordenado[i]);
        }
    }

    return 0;
}
