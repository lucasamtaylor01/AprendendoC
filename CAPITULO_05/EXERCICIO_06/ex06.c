// Faz uma contagem regressiva de 10 até 0.

#include <stdio.h>

int main(void)
{
    int j;
    for (j = 10; j >= 0; j--)
    {
        printf("%d\n", j);
    }
    printf("FIM\n");
    return 0;
}
