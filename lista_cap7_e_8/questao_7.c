#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int matriz[4][4];
    int diagPrincipal = 0, diagSecundaria = 0, acimaDiagonal = 0;

    srand(time(NULL));

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            matriz[i][j] = rand() % 20 + 1;
        }
    }

    printf("===== MATRIZ =====\n");

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            printf("%5d", matriz[i][j]);

            if(i == j){
                diagPrincipal += matriz[i][j];
            }

            if(i + j == 3){
                diagSecundaria += matriz[i][j];
            }

            if(j > i){
                acimaDiagonal += matriz[i][j];
            }
        }
        printf("\n");
    }

    printf("\nSoma da diagonal principal: %d\n", diagPrincipal);
    printf("Soma da diagonal secundária: %d\n", diagSecundaria);
    printf("Soma dos elementos acima da diagonal principal: %d\n", acimaDiagonal);

    system("PAUSE");
    return 0;
}