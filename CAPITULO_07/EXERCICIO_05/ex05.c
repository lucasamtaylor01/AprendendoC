// Lê uma palavra, inverte-a na própria variável e mostra o resultado.

#include <stdio.h>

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

    char msg_reversa[contador_de_caracteres];
    int pos = 0;

    for (int i = (contador_de_caracteres - 2); i >= 0; i--)
    {
        msg_reversa[pos] = msg_reduzida[i];
        pos++;
    }

    msg_reversa[contador_de_caracteres - 1] = '\0';

    // Salvar a mensagem na variável original
    for (int i = 0; i < contador_de_caracteres; i++)
    {
        msg[i] = msg_reversa[i];
    }

    fputs(msg_reversa, stdout);
    printf("\n");
    return 0;
}
