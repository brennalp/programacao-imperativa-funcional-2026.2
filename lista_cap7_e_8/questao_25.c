#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun,
          Jul, Ago, Set, Out, Nov, Dez };

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int mes;

    int dmes[12] = {31, 28, 31, 30, 31, 30,
                    31, 31, 30, 31, 30, 31};

    printf("Digite o número de um mês (1 a 12): ");
    scanf("%d", &mes);

    printf("\nNome do mês: ");

    switch(mes){
        case Jan:
            printf("Janeiro\n");
            break;
        case Fev:
            printf("Fevereiro\n");
            break;
        case Mar:
            printf("Março\n");
            break;
        case Abr:
            printf("Abril\n");
            break;
        case Mai:
            printf("Maio\n");
            break;
        case Jun:
            printf("Junho\n");
            break;
        case Jul:
            printf("Julho\n");
            break;
        case Ago:
            printf("Agosto\n");
            break;
        case Set:
            printf("Setembro\n");
            break;
        case Out:
            printf("Outubro\n");
            break;
        case Nov:
            printf("Novembro\n");
            break;
        case Dez:
            printf("Dezembro\n");
            break;
        default:
            printf("Mês inválido!\n");
    }

    printf("\n===== DIAS DE CADA MÊS =====\n");

    for(int i = 0; i < 12; i++){
        printf("Mês %d: %d dias\n", i + 1, dmes[i]);
    }

    system("PAUSE");
    return 0;
}