#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Horario inicio, fim;
    int totalMinutos, horas, minutos;

    printf("Digite o horario de inicio:\n");
    printf("Hora: ");
    scanf("%d", &inicio.hora);
    printf("Minuto: ");
    scanf("%d", &inicio.minuto);

    printf("\nDigite o horario de fim:\n");
    printf("Hora: ");
    scanf("%d", &fim.hora);
    printf("Minuto: ");
    scanf("%d", &fim.minuto);

    totalMinutos = duracao(inicio, fim);

    horas = totalMinutos / 60;
    minutos = totalMinutos % 60;

    printf("\nDuracao em minutos: %d\n", totalMinutos);
    printf("Duracao: %dh%02dmin\n", horas, minutos);

    system("PAUSE");
    return 0;
}

int duracao(Horario ini, Horario fim){
    int inicioMinutos, fimMinutos;

    inicioMinutos = ini.hora * 60 + ini.minuto;
    fimMinutos = fim.hora * 60 + fim.minuto;

    return fimMinutos - inicioMinutos;
}