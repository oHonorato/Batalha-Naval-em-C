#include <stdio.h>

#define linhas 10
#define colunas 10

int main(){
    
                    
    int mat[linhas][colunas];
    int soma = 0 ;

    //Inicializando a matriz
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            soma++;
            mat[i][j] = soma;
            
        }
    }
    //declarando a posição dos navios
    int navHorizontal = 3, linhaH = 1, colunaH = 4; 
    int navioVertical = 3, linhaV = 4, colunaV = 5;
    int navioDiagonal = 3, linhaD = 4, colunaD = 7;
    int navioDiagonal2 = 3, linhaD2 = 4, colunaD2 = 3; 
 
    //Inserindo o navio na horizontal
    for (int i = 0; i < 3; i++) {                   
         mat[linhaH][colunaH + i] = navHorizontal;
     //Inserindo o navio na vertical
     for(int i = 0; i < 3; i++){
         mat[linhaV + i][colunaV] = navioVertical;
      //inserindo o navio na diagonal 
      for(int i = 0; i < 3; i++){
         mat[linhaD + i][colunaD + i] = navioDiagonal;
       //Inserindo o navio na diagonal "oposta"
       for(int i = 0; i < 3; i++){
         mat[colunaD2 + i][linhaD2 - i] = navioDiagonal2;
       }
      }   
     }
    }  
    
    //Exibindo a matriz modificada
    for(int i = 0; i < linhas; i++){
     for(int j = 0; j < colunas; j++){
      printf("%3d ", mat[i][j]);
      }
      printf("\n");
    }
    
    
    
    return 0;
}