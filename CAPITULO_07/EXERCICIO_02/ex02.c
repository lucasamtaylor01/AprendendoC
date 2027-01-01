// Lê uma string e mostra os quatro primeiros caracteres.

#include <stdio.h>

int main(void)
{
    char msg[50];
    int n_caracteres = 4;

    printf("Insira uma string: ");
    fgets(msg, sizeof(msg), stdin);

    for (int i = 0; i < n_caracteres; i++)
    {
        printf("%c", msg[i]);
    }

    printf("\n");

    return 0;
}
