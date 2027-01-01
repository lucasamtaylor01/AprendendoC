// Lê dez números em um vetor e gera outro com os quadrados dos valores.

#include <stdio.h>

int main(void)
{
    constexpr int n_elementos = 10; // Mantive 10, pq 20 é a mesma lógica, mas é muito
    float a, b;
    float vec_base[n_elementos], vec_quadrado[n_elementos];

    for (int i = 0; i < n_elementos; i++)
    {
        printf("Insira um número para a posição %d: ", i);
        scanf("%f", &a);

        vec_base[i] = a;
    }

    for (int i = 0; i < n_elementos; i++)
    {
        b = vec_base[i];
        vec_quadrado[i] = b * b;
    }

    printf("\nVETOR ORIGINAL:\n");
    printf("[");
    for (int i = 0; i < n_elementos; i++)
    {
        if (i == n_elementos - 1)
        {
            printf("%.2f", vec_base[i]);
        }
        else
        {
            printf("%.2f, ", vec_base[i]);
        }
    }
    printf("]\n");

    printf("\nVETOR QUADRADO:\n");
    printf("[");
    for (int i = 0; i < n_elementos; i++)
    {
        if (i == n_elementos - 1)
        {
            printf("%.2f", vec_quadrado[i]);
        }
        else
        {
            printf("%.2f, ", vec_quadrado[i]);
        }
    }
    printf("]\n\n");
    return 0;
}
