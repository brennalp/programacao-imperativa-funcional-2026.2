#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int idade;
    float renda, valor;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite a renda mensal: R$ ");
    scanf("%f", &renda);

    printf("Digite o valor do empréstimo solicitado: R$ ");
    scanf("%f", &valor);

    if(idade >= 18 && idade <= 70 && renda >= 2000){
        if(valor <= renda * 10){
            printf("\nEmpréstimo aprovado!\n");
        }
        else{
            printf("\nValor acima do limite permitido.\n");
        }
    }
    else{
        printf("\nEmpréstimo negado.\n");
    }

    system("PAUSE");
    return 0;
}