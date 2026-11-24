#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int matriz[3][4], transposta[4][3];

    printf("Digite os elementos da matriz 3x4:\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            transposta[j][i] = matriz[i][j];
        }
    }

    printf("\n===== MATRIZ ORIGINAL =====\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            printf("%5d", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\n===== MATRIZ TRANSPOSTA =====\n");

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 3; j++){
            printf("%5d", transposta[i][j]);
        }
        printf("\n");
    }

    system("PAUSE");
    return 0;
}