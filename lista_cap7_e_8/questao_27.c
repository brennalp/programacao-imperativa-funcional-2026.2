#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef union{
    int i;
    float f;
    char c;
} Valor;

typedef struct{
    Tipo tipo;
    Valor valor;
} Registro;

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Registro registros[3];
    int opcao;

    for(int i = 0; i < 3; i++){
        printf("\n===== REGISTRO %d =====\n", i + 1);

        printf("Escolha o tipo de dado:\n");
        printf("0 - Inteiro\n");
        printf("1 - Real\n");
        printf("2 - Caractere\n");
        printf("Opção: ");
        scanf("%d", &opcao);

        if(opcao >= 0 && opcao <= 2){
            registros[i].tipo = opcao;

            switch(registros[i].tipo){
                case INTEIRO:
                    printf("Digite um número inteiro: ");
                    scanf("%d", &registros[i].valor.i);
                    break;

                case REAL:
                    printf("Digite um número real: ");
                    scanf("%f", &registros[i].valor.f);
                    break;

                case CARACTERE:
                    printf("Digite um caractere: ");
                    scanf(" %c", &registros[i].valor.c);
                    break;
            }
        }
        else{
            printf("Tipo inválido! Escolha novamente.\n");
            i--;
        }
    }

    printf("\n===== REGISTROS CADASTRADOS =====\n");

    for(int i = 0; i < 3; i++){
        switch(registros[i].tipo){
            case INTEIRO:
                printf("Registro %d: Inteiro = %d\n",
                       i + 1, registros[i].valor.i);
                break;

            case REAL:
                printf("Registro %d: Real = %.2f\n",
                       i + 1, registros[i].valor.f);
                break;

            case CARACTERE:
                printf("Registro %d: Caractere = %c\n",
                       i + 1, registros[i].valor.c);
                break;
        }
    }

    printf("\nTamanho de Valor: %d bytes\n", (int)sizeof(Valor));

    system("PAUSE");
    return 0;
}