#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct{
    char nome[50];
    int matricula;
    float nota1, nota2;
} Aluno;

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Aluno aluno;
    float media;

    printf("Digite o nome do aluno: ");
    scanf(" %[^\n]", aluno.nome);

    printf("Digite a matrícula: ");
    scanf("%d", &aluno.matricula);

    printf("Digite a primeira nota: ");
    scanf("%f", &aluno.nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &aluno.nota2);

    media = (aluno.nota1 + aluno.nota2) / 2;

    printf("\n===== DADOS DO ALUNO =====\n");
    printf("Nome: %s\n", aluno.nome);
    printf("Matrícula: %d\n", aluno.matricula);
    printf("Média: %.2f\n", media);

    if(media >= 7){
        printf("Situação: Aprovado\n");
    }
    else if(media >= 4){
        printf("Situação: Final\n");
    }
    else{
        printf("Situação: Reprovado\n");
    }

    system("PAUSE");
    return 0;
}