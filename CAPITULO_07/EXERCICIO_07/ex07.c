// Verifica se uma palavra é um palíndromo.

#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char msg[50];
    int contador_de_caracteres = 0;

    printf("Insira a palavra: ");
    fgets(msg, sizeof(msg), stdin);

    // Reduzir o tamanho apenas para o necessário
    for (int i = 0;; i++)
    {
        if (msg[i] != '\n')
        {
            contador_de_caracteres++;
        }

        if (msg[i] == '\0')
        {
            break;
        }
    }

    // Escrever com tamanho reduzido
    char msg_reduzida[contador_de_caracteres];
    for (int i = 0; i < contador_de_caracteres; i++)
    {
        if (msg[i] != '\n')
        {
            msg_reduzida[i] = msg[i];
        }
    }

    for (int i = 0; msg_reduzida[i]; i++)
    {
        msg_reduzida[i] = tolower(msg_reduzida[i]);
    }

    bool eh_palindromo = true;
    int pos = 0;

    for (int i = contador_de_caracteres - 2; i >= 0; i--)
    {
        if (msg_reduzida[i] != msg_reduzida[pos])
        {
            eh_palindromo = false;
            break;
        }
        pos++;
    }

    if (eh_palindromo)
    {
        printf("É palíndromo.\n");
    }
    else
    {
        printf("Não é palíndromo\n");
    }

    return 0;
}
