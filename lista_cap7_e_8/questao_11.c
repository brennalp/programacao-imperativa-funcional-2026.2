#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int ocup[3][2][4];
    int totalBloco, totalGeral = 0;

    for(int i = 0; i < 3; i++){
        printf("\n===== BLOCO %d =====\n", i + 1);

        for(int j = 0; j < 2; j++){
            for(int k = 0; k < 4; k++){
                printf("Digite o número de moradores do apartamento %d, andar %d: ", k + 1, j + 1);
                scanf("%d", &ocup[i][j][k]);
            }
        }
    }

    printf("\n===== TOTAL DE MORADORES =====\n");

    for(int i = 0; i < 3; i++){
        totalBloco = 0;

        for(int j = 0; j < 2; j++){
            for(int k = 0; k < 4; k++){
                totalBloco += ocup[i][j][k];
            }
        }

        printf("Total de moradores do bloco %d: %d\n", i + 1, totalBloco);

        totalGeral += totalBloco;
    }

    printf("\nTotal geral do condomínio: %d\n", totalGeral);

    system("PAUSE");
    return 0;
}