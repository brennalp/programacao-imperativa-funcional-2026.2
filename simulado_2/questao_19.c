#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Usuario usuario;
    int opcao;

    printf("Digite o nome do usuario: ");
    gets(usuario.nome);

    printf("\nNiveis de acesso:\n");
    printf("1 - Visitante\n");
    printf("2 - Usuario\n");
    printf("3 - Administrador\n");
    printf("Escolha o nivel: ");
    scanf("%d", &opcao);

    usuario.nivel = opcao;

    printf("\nUsuario: %s\n", usuario.nome);
    printf("Permissoes: ");

    switch(usuario.nivel){
        case VISITANTE:
            printf("Apenas leitura.\n");
            break;

        case USUARIO:
            printf("Leitura e escrita.\n");
            break;

        case ADMIN:
            printf("Leitura, escrita e gerenciamento de usuarios.\n");
            break;

        default:
            printf("Nivel invalido.\n");
    }

    system("PAUSE");
    return 0;
}