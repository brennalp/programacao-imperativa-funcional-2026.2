#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int matriz1[3][3], matriz2[3][3], soma[3][3];

    printf("Digite os elementos da primeira matriz:\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz1[i][j]);
        }
    }

    printf("\nDigite os elementos da segunda matriz:\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz2[i][j]);
        }
    }

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            soma[i][j] = matriz1[i][j] + matriz2[i][j];
        }
    }

    printf("\n===== PRIMEIRA MATRIZ =====\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%5d", matriz1[i][j]);
        }
        printf("\n");
    }

    printf("\n===== SEGUNDA MATRIZ =====\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%5d", matriz2[i][j]);
        }
        printf("\n");
    }

    printf("\n===== MATRIZ SOMA =====\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%5d", soma[i][j]);
        }
        printf("\n");
    }

    system("PAUSE");
    return 0;
}