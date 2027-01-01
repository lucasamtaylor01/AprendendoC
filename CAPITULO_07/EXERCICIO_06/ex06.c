// Conta as vogais de uma palavra e substitui-as por um caractere escolhido.

#include <stdio.h>

int main(void)
{
    char msg[50];

    printf("Insira uma palavra: ");
    fgets(msg, sizeof(msg), stdin);

    int contagem_vogais = 0;

    for (int i = 0; msg[i] != '\0'; i++)
    {
        if (msg[i] == 'a' || msg[i] == 'e' || msg[i] == 'i' || msg[i] == 'o' || msg[i] == 'u')
        {
            contagem_vogais++;
        }
    }

    char caracter_subs[2];
    printf("Insira uma caracter para substituir as vogais: ");
    fgets(caracter_subs, sizeof(caracter_subs), stdin);

    for (int i = 0; msg[i] != '\0'; i++)
    {
        if (msg[i] == 'a' || msg[i] == 'e' || msg[i] == 'i' || msg[i] == 'o' || msg[i] == 'u')
        {
            msg[i] = caracter_subs[0];
        }
    }

    fputs(msg, stdout);
    printf("A qtd de vogais é: %d\n", contagem_vogais);
    return 0;
}
