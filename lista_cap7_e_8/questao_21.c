#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct{
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Tempo tempo1, tempo2, resultado;

    printf("Digite o primeiro tempo:\n");
    printf("Horas: ");
    scanf("%d", &tempo1.horas);

    printf("Minutos: ");
    scanf("%d", &tempo1.minutos);

    printf("Segundos: ");
    scanf("%d", &tempo1.segundos);

    printf("\nDigite o segundo tempo:\n");
    printf("Horas: ");
    scanf("%d", &tempo2.horas);

    printf("Minutos: ");
    scanf("%d", &tempo2.minutos);

    printf("Segundos: ");
    scanf("%d", &tempo2.segundos);

    resultado = somaTempo(tempo1, tempo2);

    printf("\nSoma dos tempos: %02d:%02d:%02d\n",
           resultado.horas, resultado.minutos, resultado.segundos);

    system("PAUSE");
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b){
    Tempo resultado;

    resultado.segundos = a.segundos + b.segundos;
    resultado.minutos = a.minutos + b.minutos;
    resultado.horas = a.horas + b.horas;

    if(resultado.segundos >= 60){
        resultado.segundos -= 60;
        resultado.minutos++;
    }

    if(resultado.minutos >= 60){
        resultado.minutos -= 60;
        resultado.horas++;
    }

    return resultado;
}