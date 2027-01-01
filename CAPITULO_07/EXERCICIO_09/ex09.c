// Verifica se uma palavra está contida em uma frase e conta quantas vezes ela aparece.

#include <stdio.h>

int main(void)
{
    // Criação de string procurada
    char palavra[100];
    int tam_palavra = 0;

    printf("Insira a palavra para ser procurada: ");
    fgets(palavra, sizeof(palavra), stdin);

    // Reduzir o tamanho apenas para o necessário
    for (int i = 0; palavra[i]; i++)
    {
        if (palavra[i] != '\n')
        {
            tam_palavra++;
        }
    }

    // Escrever com tamanho reduzido
    char palavra_red[tam_palavra + 1];
    for (int i = 0; i < tam_palavra; i++)
    {
        if (palavra[i] != '\n')
        {
            palavra_red[i] = palavra[i];
        }
    }

    palavra_red[tam_palavra] = '\0';

    fputs(palavra_red, stdout);
    printf("\n");

    // Criação de string de procura
    char frase[200];
    int tam_frase = 0;

    printf("Insira uma frase para procurar a palavra inserida: ");
    fgets(frase, sizeof(frase), stdin);

    // Reduzir o tamanho apenas para o necessário
    for (int i = 0; frase[i]; i++)
    {
        if (frase[i] != '\n')
        {
            tam_frase++;
        }
    }

    // Escrever com tamanho reduzido
    char frase_red[tam_frase + 1];
    for (int i = 0; i < tam_frase; i++)
    {
        if (frase[i] != '\n')
        {
            frase_red[i] = frase[i];
        }
    }

    frase_red[tam_frase] = '\0';

    fputs(frase_red, stdout);
    printf("\n");

    bool match = false;
    int contador_match = 0;
    int repeticoes = 0;

    for (int i = 0; i < tam_frase; i++)
    {
        for (int j = 0; j < tam_palavra; j++)
        {
            if (palavra_red[j] != frase_red[i])
            {
                contador_match = 0;
                break;
            }
            else
            {
                contador_match++;
                i++;
                if (contador_match == tam_palavra)
                {
                    match = true;
                    repeticoes++;
                    contador_match = 0;
                }
            }
        }
    }

    if (match)
    {
        printf("A palavra está contida na frase. E se repetiu %d vezes.\n", repeticoes);
    }
    else
    {
        printf("A palavra NÃO está contida na frase\n.");
    }
    return 0;
}
