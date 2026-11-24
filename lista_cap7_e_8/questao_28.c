#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define TAM 10

typedef struct{
    char titulo[100];
    char autor[100];
    int ano;
    int disponivel;
} Livro;

void cadastrarLivro(Livro livros[], int *qtd);
void listarLivros(Livro livros[], int qtd);
void buscarLivro(Livro livros[], int qtd);
void emprestarLivro(Livro livros[], int qtd);
void devolverLivro(Livro livros[], int qtd);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Livro livros[TAM];
    int qtd = 0;
    int opcao;

    do{
        printf("\n===== MINI BIBLIOTECA =====\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos os livros\n");
        printf("3 - Buscar livro por título\n");
        printf("4 - Emprestar livro\n");
        printf("5 - Devolver livro\n");
        printf("0 - Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch(opcao){
            case 1:
                cadastrarLivro(livros, &qtd);
                break;

            case 2:
                listarLivros(livros, qtd);
                break;

            case 3:
                buscarLivro(livros, qtd);
                break;

            case 4:
                emprestarLivro(livros, qtd);
                break;

            case 5:
                devolverLivro(livros, qtd);
                break;

            case 0:
                printf("\nEncerrando o programa...\n");
                break;

            default:
                printf("\nOpção inválida!\n");
        }

    }while(opcao != 0);

    system("PAUSE");
    return 0;
}

void cadastrarLivro(Livro livros[], int *qtd){
    if(*qtd == TAM){
        printf("\nBiblioteca cheia! Não é possível cadastrar mais livros.\n");
        return;
    }

    printf("\n===== CADASTRO DE LIVRO =====\n");

    printf("Título: ");
    scanf(" %[^\n]", livros[*qtd].titulo);

    printf("Autor: ");
    scanf(" %[^\n]", livros[*qtd].autor);

    printf("Ano de publicação: ");
    scanf("%d", &livros[*qtd].ano);

    livros[*qtd].disponivel = 1;

    (*qtd)++;

    printf("\nLivro cadastrado com sucesso!\n");
}

void listarLivros(Livro livros[], int qtd){
    if(qtd == 0){
        printf("\nNenhum livro cadastrado.\n");
        return;
    }

    printf("\n===== LIVROS CADASTRADOS =====\n");

    for(int i = 0; i < qtd; i++){
        printf("\nLivro %d\n", i + 1);
        printf("Título: %s\n", livros[i].titulo);
        printf("Autor: %s\n", livros[i].autor);
        printf("Ano: %d\n", livros[i].ano);

        if(livros[i].disponivel == 1){
            printf("Status: Disponível\n");
        }
        else{
            printf("Status: Emprestado\n");
        }
    }
}

void buscarLivro(Livro livros[], int qtd){
    char titulo[100];
    int encontrado = 0;

    printf("\nDigite o título do livro que deseja buscar: ");
    scanf(" %[^\n]", titulo);

    for(int i = 0; i < qtd; i++){
        if(strcmp(livros[i].titulo, titulo) == 0){
            printf("\nLivro encontrado!\n");
            printf("Título: %s\n", livros[i].titulo);
            printf("Autor: %s\n", livros[i].autor);
            printf("Ano: %d\n", livros[i].ano);

            if(livros[i].disponivel == 1){
                printf("Status: Disponível\n");
            }
            else{
                printf("Status: Emprestado\n");
            }

            encontrado = 1;
            break;
        }
    }

    if(encontrado == 0){
        printf("\nLivro não encontrado!\n");
    }
}

void emprestarLivro(Livro livros[], int qtd){
    char titulo[100];
    int encontrado = 0;

    printf("\nDigite o título do livro que deseja emprestar: ");
    scanf(" %[^\n]", titulo);

    for(int i = 0; i < qtd; i++){
        if(strcmp(livros[i].titulo, titulo) == 0){
            encontrado = 1;

            if(livros[i].disponivel == 1){
                livros[i].disponivel = 0;
                printf("\nLivro emprestado com sucesso!\n");
            }
            else{
                printf("\nEste livro já está emprestado.\n");
            }

            break;
        }
    }

    if(encontrado == 0){
        printf("\nLivro não encontrado!\n");
    }
}

void devolverLivro(Livro livros[], int qtd){
    char titulo[100];
    int encontrado = 0;

    printf("\nDigite o título do livro que deseja devolver: ");
    scanf(" %[^\n]", titulo);

    for(int i = 0; i < qtd; i++){
        if(strcmp(livros[i].titulo, titulo) == 0){
            encontrado = 1;

            if(livros[i].disponivel == 0){
                livros[i].disponivel = 1;
                printf("\nLivro devolvido com sucesso!\n");
            }
            else{
                printf("\nEste livro já está disponível.\n");
            }

            break;
        }
    }

    if(encontrado == 0){
        printf("\nLivro não encontrado!\n");
    }
}