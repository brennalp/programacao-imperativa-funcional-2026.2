#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int vendas[4][3], totalProduto[3] = {0}, totalLoja, maiorProduto = 0;

    for(int i = 0; i < 4; i++){
        printf("\nLOJA %d\n", i + 1);

        for(int j = 0; j < 3; j++){
            printf("Quantidade vendida do produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);

            totalProduto[j] += vendas[i][j];
        }
    }

    printf("\n--- TOTAL VENDIDO POR LOJA ---\n");

    for(int i = 0; i < 4; i++){
        totalLoja = 0;

        for(int j = 0; j < 3; j++){
            totalLoja += vendas[i][j];
        }

        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    for(int j = 1; j < 3; j++){
        if(totalProduto[j] > totalProduto[maiorProduto]){
            maiorProduto = j;
        }
    }

    printf("\n--- PRODUTO MAIS VENDIDO ---\n");
    printf("Produto %d: %d unidades\n",
           maiorProduto + 1, totalProduto[maiorProduto]);

    system("PAUSE");
    return 0;
}