// Lê as notas de cinco alunos em três provas e mostra a menor nota de cada prova e quantas vezes ela apareceu.

#include <stdio.h>

int main(void)
{
    int n_alunos = 5;
    int n_provas = 3;
    double notas_da_turma[n_provas][n_alunos];

    // Preenchimento de notas
    for (int i = 0; i < n_provas; i++)
    {
        for (int j = 0; j < n_alunos; j++)
        {
            double nota;
            printf("Insira a nota da prova %d do aluno %d: ", i + 1, j + 1);
            scanf("%lf", &nota);
            notas_da_turma[i][j] = nota;
        }
    }

    // Encontra o mínimo e quantas vezes se repetiu
    printf("\n====== RELATÓRIO ======\n");
    for (int i = 0; i < n_provas; i++)
    {
        double nota_minima = notas_da_turma[i][0];
        int contador_de_minima = 0;
        for (int j = 0; j < n_alunos; j++)
        {
            if (notas_da_turma[i][j] < nota_minima)
            {
                nota_minima = notas_da_turma[i][j];
                contador_de_minima = 0;
            }

            if (notas_da_turma[i][j] == nota_minima)
            {
                contador_de_minima++;
            }
        }
        printf("A menor nota da prova %d foi %.2lf e apareceu %d vez(es).\n", i + 1, nota_minima, contador_de_minima);
    }

    printf("\n");
    return 0;
}
