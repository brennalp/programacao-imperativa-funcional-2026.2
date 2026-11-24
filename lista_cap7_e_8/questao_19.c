#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char nomes[5][30];
    int maior, menor, tamanho, iguais = 0;

    for(int i = 0; i < 5; i++){
        printf("Digite o nome %d: ", i + 1);
        scanf("%s", nomes[i]);
    }

    maior = 0;
    menor = 0;

    for(int i = 0; i < 5; i++){
        tamanho = strlen(nomes[i]);

        if(tamanho > strlen(nomes[maior])){
            maior = i;
        }

        if(tamanho < strlen(nomes[menor])){
            menor = i;
        }

        if(nomes[i][0] == nomes[0][0]){
            iguais++;
        }
    }

    printf("\n===== RESULTADO =====\n");
    printf("Nome mais longo: %s\n", nomes[maior]);
    printf("Nome mais curto: %s\n", nomes[menor]);
    printf("Quantidade de nomes que começam com a mesma letra do primeiro nome: %d\n", iguais);

    system("PAUSE");
    return 0;
}