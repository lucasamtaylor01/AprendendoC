// Lê uma palavra e mostra-a ao contrário.

#include <stdio.h>
#include <string.h>

int main(void)
{
    char msg[50];
    printf("Insira a palavra: ");
    fgets(msg, sizeof(msg), stdin);

    int posicao_final = strlen(msg) - 2;

    printf("A palavra ao contrário fica: ");
    for (int i = posicao_final; i >= 0; i--)
    {
        printf("%c", msg[i]);
    }

    printf("\n");
    return 0;
}
