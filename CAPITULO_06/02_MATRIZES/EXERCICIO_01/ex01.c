#include <stdio.h>

int main(){
  //Declara a matriz
  int n = 3;
  int matriz[n][n];
  
  // Preenche a matriz
  for(int i = 0; i<n; i++){
    for(int j=0; j < n; j++){
      int valor;
      printf("Insira o elemento (%d, %d): ", i, j);
      scanf("%d", &valor);
      matriz[i][j] = valor;
    }
  }

  int min = matriz[0][0];
    
  // Identifica o menor elemento
  for(int i = 0; i<n; i++){
    for(int j=0; j < n; j++){
      if(matriz[i][j] < min){
        min = matriz[i][j];
      }
    }
  }

  printf("O valor mínimo: %d\n", min);

  return 0;
}
