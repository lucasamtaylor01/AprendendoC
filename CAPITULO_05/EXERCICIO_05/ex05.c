// Calcula a soma dos 50 primeiros números pares.

#include <stdio.h>

int main(void)
{
    int soma, contador, i;

    soma = 0;
    contador = 0;
    i = 0;

    // contador guarda quantos pares já foram somados.
    while (contador < 50)
    {
        if (i % 2 == 0)
        {
            soma += i;
            contador++;
        }

        i++;
    }
    printf("Soma: %d\n", soma);
    return 0;
}
