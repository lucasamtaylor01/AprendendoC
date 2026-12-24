#include <stdio.h>

int main(void){
  int n_alunos = 5;
  int n_provas = 3;
  double notas_da_turma[n_provas][n_alunos];

  // Preenchimento de notas
  for (int i = 0; i < n_provas; i++){
    for (int j = 0; j < n_alunos; j++){
      double nota;
      printf("Insira o valor da prova %d do aluno %d: ", i, j);
      scanf("%lf", &nota);
      notas_da_turma[i][j] = nota;
    }
  }
 
  for(int i = 0; i < n_provas; i++){
    for(int j = 0; j < n_alunos; j++){
      printf("Prova: %d || Aluno: %d || Nota: %lf\n", i, j, notas_da_turma[i][j]);
    }
  }

  printf("\n====== RELATÓRIO ====== \n"); 
  // Encontra o mínimo e quantas vezes se repetiu
  
  for(int i = 0; i < n_provas; i++){
    double nota_minima = notas_da_turma[i][0];
    printf("nota_minima: %lf\n", nota_minima);
    int contador_de_minima = 0;
    for(int j = 0; j < n_alunos; j++){
      
      printf("Elemento analisado (%d, %d): %lf\n", i, j, notas_da_turma[i][j]);

      if(notas_da_turma[i][j] < nota_minima){
        nota_minima = notas_da_turma[i][j];
        contador_de_minima = 0;
      }
      
      if(notas_da_turma[i][j] == nota_minima){
        contador_de_minima++;
      }

      printf("Mínimo: %lf || Contador de mínima: %d\n", nota_minima, contador_de_minima);
      
    }
    printf("A menor nota da prova %d turma foi %lf e apareceu %d vezes.\n\n", i, nota_minima, contador_de_minima);
  }

  printf("\n");
  return 0;
}
