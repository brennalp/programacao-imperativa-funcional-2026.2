#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int dia, mes, diasPassados = 0, diasFaltam;

    printf("Digite o dia: ");
    scanf("%d", &dia);

    printf("Digite o mês: ");
    scanf("%d", &mes);

    if(mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]){
        printf("Data inválida.\n");
    } else{
        for(int i = 0; i < mes - 1; i++){
            diasPassados += dmes[i];
        }

        diasPassados += dia;

        diasFaltam = 365 - diasPassados;

        printf("Dias passados desde 1º de janeiro: %d\n", diasPassados);
        printf("Dias que faltam para o fim do ano: %d\n", diasFaltam);
    }

    system("PAUSE");
    return 0;
}