// Lê uma string e mostra a quantidade de caracteres.

#include <stdio.h>

int main(void)
{
    char msg[50];
    int contador_caracteres = 0;
    printf("Digite uma mensagem: ");
    fgets(msg, sizeof(msg), stdin);
    while (msg[contador_caracteres] != '\n')
    {
        contador_caracteres++;
    }

    printf("A mensagem tem %d caracteres\n", contador_caracteres);
    return 0;
}
