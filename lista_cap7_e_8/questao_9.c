#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    float notas[5][4];

    lerNotas(notas, 5);

    printf("\n===== MÉDIA POR ALUNO =====\n");

    for(int i = 0; i < 5; i++){
        printf("Média do aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    }

    printf("\n===== MÉDIA POR PROVA =====\n");

    for(int j = 0; j < 4; j++){
        printf("Média da prova %d: %.2f\n", j + 1, mediaProva(notas, 5, j));
    }

    system("PAUSE");
    return 0;
}

void lerNotas(float m[][4], int alunos){
    for(int i = 0; i < alunos; i++){
        printf("\nNotas do aluno %d:\n", i + 1);

        for(int j = 0; j < 4; j++){
            printf("Digite a nota da prova %d: ", j + 1);
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaAluno(float m[][4], int aluno){
    float soma = 0;

    for(int j = 0; j < 4; j++){
        soma += m[aluno][j];
    }

    return soma / 4;
}

float mediaProva(float m[][4], int alunos, int prova){
    float soma = 0;

    for(int i = 0; i < alunos; i++){
        soma += m[i][prova];
    }

    return soma / alunos;
}