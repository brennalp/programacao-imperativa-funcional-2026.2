#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define TAM 10

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    float notas[TAM], soma = 0, media, maior, menor;
    int acimaMedia = 0;

    for(int i = 0; i < TAM; i++){
        printf("Digite a nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);

        soma += notas[i];
    }

    media = soma / TAM;

    maior = notas[0];
    menor = notas[0];

    for(int i = 0; i < TAM; i++){
        if(notas[i] > maior){
            maior = notas[i];
        }

        if(notas[i] < menor){
            menor = notas[i];
        }

        if(notas[i] > media){
            acimaMedia++;
        }
    }

    printf("\n===== RESULTADO DA TURMA =====\n");
    printf("Média da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da média: %d\n", acimaMedia);

    system("PAUSE");
    return 0;
}