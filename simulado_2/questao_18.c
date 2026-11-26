#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Funcionario funcionarios[4];
    float soma = 0, media;
    int maior = 0;

    for(int i = 0; i < 4; i++){
        printf("\nFuncionario %d\n", i + 1);

        printf("Nome: ");
        gets(funcionarios[i].nome);

        printf("Codigo: ");
        scanf("%d", &funcionarios[i].codigo);

        printf("Salario: ");
        scanf("%f", &funcionarios[i].salario);

        getchar();

        soma += funcionarios[i].salario;

        if(funcionarios[i].salario > funcionarios[maior].salario || i == 0){
            maior = i;
        }
    }

    media = soma / 4;

    printf("\n--- FUNCIONARIO COM MAIOR SALARIO ---\n");
    printf("Nome: %s\n", funcionarios[maior].nome);
    printf("Codigo: %d\n", funcionarios[maior].codigo);
    printf("Salario: R$ %.2f\n", funcionarios[maior].salario);

    printf("\nMedia salarial: R$ %.2f\n", media);

    printf("\n--- REAJUSTE DE 10%% ---\n");

    for(int i = 0; i < 4; i++){
        if(funcionarios[i].salario < media){
            float novoSalario = funcionarios[i].salario * 1.10;

            printf("%s: R$ %.2f\n", funcionarios[i].nome, novoSalario);
        }
    }

    system("PAUSE");
    return 0;
}