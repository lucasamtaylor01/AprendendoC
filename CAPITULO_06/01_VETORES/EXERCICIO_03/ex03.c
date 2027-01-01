// Manipula um vetor fixo: soma algumas posições e altera um elemento.

#include <stdio.h>

int main(void)
{
    int A[6] = {1, 0, 5, -2, -5, 7};
    int soma = A[0] + A[1] + A[5];
    int i;

    printf("A[0] + A[1] + A[5] = %d + %d + %d = %d\n\n", A[0], A[1], A[5], soma);

    A[4] = 100;
    for (i = 0; i < 6; i++)
    {
        printf("A[%d] = %d\n", i, A[i]);
    }

    return 0;
}
