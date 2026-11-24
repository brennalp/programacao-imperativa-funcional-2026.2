#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char nome1[50], nome2[50], nome3[50], aux[50];

    printf("Digite o primeiro nome: ");
    scanf("%s", nome1);

    printf("Digite o segundo nome: ");
    scanf("%s", nome2);

    printf("Digite o terceiro nome: ");
    scanf("%s", nome3);

    if(strcmp(nome1, nome2) > 0){
        strcpy(aux, nome1);
        strcpy(nome1, nome2);
        strcpy(nome2, aux);
    }

    if(strcmp(nome1, nome3) > 0){
        strcpy(aux, nome1);
        strcpy(nome1, nome3);
        strcpy(nome3, aux);
    }

    if(strcmp(nome2, nome3) > 0){
        strcpy(aux, nome2);
        strcpy(nome2, nome3);
        strcpy(nome3, aux);
    }

    printf("\n===== NOMES EM ORDEM ALFABÉTICA =====\n");
    puts(nome1);
    puts(nome2);
    puts(nome3);

    system("PAUSE");
    return 0;
}