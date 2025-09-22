#include <stdio.h>

#define linhas 10

void cone () {

    int mat[linhas][linhas];
    int soma = 0 ;

    
    //Inicializando a matriz
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < linhas; j++) {
            soma++;
            mat[i][j] = soma;   
        }
    }

    mat[3][4] = 3;
    for (int i = 0; i < 3; i++) mat[4][3 + i] = 3;
    for (int i = 0; i < 5; i++) mat[5][2 + i] = 3;
    for (int i = 0; i < 7; i++) mat[6][1 + i] = 3;
 
    printf("---Cone ---\n");
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < linhas; j++) {
            if (mat[i][j] == 3) {
                printf(" * ");
            } else {
                printf(" 0 ");
            }
        }
        printf("\n");
    }


}

void cruz(){

    int centro_x = 4;
    int centro_y = 5;

    printf("---Cruz---\n");
    
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < linhas; j++) {
            if (i == centro_y || j == centro_x) {
                printf(" * ");
            } else {
                printf(" 0 ");
            }
        }
        printf("\n");
    }
}

void octeadro(){
    int mat[linhas][linhas];
    int soma = 0 ;
    
    //Inicializando a matriz
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < linhas; j++) {
            soma++;
            mat[i][j] = soma;
            
        }
    }
    
    //colocando as posições
    for (int i = 0; i < 5; i++) mat[5 - i][0 + i] = 3;
    for (int i = 0; i < 4; i++) mat[2 + i][5 + i] = 3;
    for (int i = 0; i < 4; i++) mat[6 + i][7 - i] = 3;
    for (int i = 0; i < 4; i++) mat[6 + i][1 + i] = 3;
    
     
    //Exibindo a matriz modificada
    printf("---Octeadro---\n");
    for(int i = 0; i < linhas; i++){
     for(int j = 0; j < linhas; j++){
          if (mat[i][j] == 3) {
                printf(" * ");
            } else {
                printf(" 0 ");
            }
        }
        printf("\n");
    }
}      



int main(){

    octeadro();
    printf("\n");
    cruz();
    printf("\n");
    cone();
    

    



    
                    

    return 0;
}