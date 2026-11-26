#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char convidados[5][30], nome[30];
    int encontrado = 0;

    for(int i = 0; i < 5; i++){
        printf("Digite o nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("\nDigite o nome que deseja procurar: ");
    gets(nome);

    for(int i = 0; i < 5; i++){
        if(strcmp(nome, convidados[i]) == 0){
            printf("\nConvidado encontrado na posicao %d!\n", i + 1);
            encontrado = 1;
            break;
        }
    }

    if(encontrado == 0){
        printf("\nConvidado nao encontrado na lista.\n");
    }

    system("PAUSE");
    return 0;
}