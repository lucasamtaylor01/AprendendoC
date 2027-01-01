// Lê n números em um vetor e mostra o desvio-padrão.

#include <stdio.h>
#include <math.h>

int main(void)
{
    int qtd_numeros;
    double soma = 0.0;
    double media;
    double soma_desvios = 0.0;
    double variancia;
    double desvio_padrao;

    printf("Defina a quantidade de números a ser analisada: ");
    scanf("%d", &qtd_numeros);

    int vetor[qtd_numeros];
    double desvios_quadrados[qtd_numeros];

    // Preenchendo o vetor
    for (int i = 0; i < qtd_numeros; i++)
    {
        int valor;

        printf("Insira o número da posição %d: ", i);
        scanf("%d", &valor);

        vetor[i] = valor;
    }

    // Calculando a média
    for (int i = 0; i < qtd_numeros; i++)
    {
        soma = soma + vetor[i];
    }

    media = soma / qtd_numeros;

    // Calculando o desvio-padrão
    for (int i = 0; i < qtd_numeros; i++)
    {
        double desvio = vetor[i] - media;
        desvios_quadrados[i] = desvio * desvio;
    }

    for (int i = 0; i < qtd_numeros; i++)
    {
        soma_desvios = soma_desvios + desvios_quadrados[i];
    }

    variancia = soma_desvios / (qtd_numeros - 1);
    desvio_padrao = sqrt(variancia);

    // Apresenta resultado
    printf("\nDesvio-padrão: %f\n", desvio_padrao);

    return 0;
}
