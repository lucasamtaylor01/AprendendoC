// Lê uma string e mostra-a.

#include <stdio.h>

int main(void)
{
    char msg[50];

    printf("Insira uma string: ");
    if (fgets(msg, sizeof(msg), stdin) != NULL)
    {
        fputs(msg, stdout);
    }

    return 0;
}
