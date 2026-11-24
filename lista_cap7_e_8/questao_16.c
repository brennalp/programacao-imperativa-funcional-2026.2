#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char senha[100];
    int tentativas = 0, acesso = 0;

    while(tentativas < 3 && acesso == 0){
        printf("Digite a senha: ");
        scanf("%s", senha);

        if(strlen(senha) < 6){
            printf("A senha deve ter pelo menos 6 caracteres!\n");
        }
        else{
            tentativas++;

            if(strcmp(senha, "c@esar2026") == 0){
                acesso = 1;
            }
            else{
                printf("Senha incorreta! Tentativa %d de 3.\n", tentativas);
            }
        }
    }

    if(acesso == 1){
        printf("\nAcesso liberado!\n");
    }
    else{
        printf("\nAcesso bloqueado!\n");
    }

    system("PAUSE");
    return 0;
}