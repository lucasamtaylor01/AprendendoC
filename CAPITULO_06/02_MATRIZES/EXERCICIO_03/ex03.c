#include <stdio.h>

int main(){
  //Declara a matriz
  int n = 5;
  int matriz[n][n];
  
  // Preenche a matriz
  for(int i = 0; i<n; i++){
    for(int j=0; j < n; j++){
      if(j ==i){
        matriz[i][j] = 1;
      }else{
        matriz[i][j] = 0;
      }
    } 
  }

  // Identifica o menor elemento
  for(int i = 0; i<n; i++){
    if(i == 0){
      printf("[");
    }
    for(int j=0; j < n; j++){
      
      if(j==0){
        printf("[%d, ", matriz[i][j]);
      }else if(j==(n-1)){
        if(i == (n-1)){ 
          printf("%d]", matriz[i][j]);
        }
        else{
          printf("%d],\n ", matriz[i][j]);
        }
      }else{
        printf("%d, ", matriz[i][j]);
    }
    }
    if(i == (n-1)){
      printf("]\n");
    }
  
    }
  

  return 0;
}
