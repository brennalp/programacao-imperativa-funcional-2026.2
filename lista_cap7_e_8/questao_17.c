#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char nome[50], sobrenome[50], nomeCompleto[110];
    int tamanho;

    printf("Digite seu primeiro nome: ");
    scanf("%s", nome);

    printf("Digite seu sobrenome: ");
    scanf("%s", sobrenome);

    strcpy(nomeCompleto, sobrenome);
    strcat(nomeCompleto, ", ");
    strcat(nomeCompleto, nome);

    tamanho = strlen(nomeCompleto);

    printf("\nNome completo formatado: ");
    puts(nomeCompleto);

    printf("Quantidade de caracteres: %d\n", tamanho);

    system("PAUSE");
    return 0;
}