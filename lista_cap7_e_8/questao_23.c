#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

typedef struct{
    int hora;
    int minuto;
} Hora;

typedef struct{
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int calcularTempo(Veiculo v);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Veiculo v;
    int minutos, horas;
    float valor;

    printf("Digite a placa do veículo: ");
    scanf("%s", v.placa);

    printf("\nDigite o horário de entrada:\n");
    printf("Hora: ");
    scanf("%d", &v.entrada.hora);
    printf("Minuto: ");
    scanf("%d", &v.entrada.minuto);

    printf("\nDigite o horário de saída:\n");
    printf("Hora: ");
    scanf("%d", &v.saida.hora);
    printf("Minuto: ");
    scanf("%d", &v.saida.minuto);

    minutos = calcularTempo(v);

    horas = minutos / 60;

    if(minutos % 60 != 0){
        horas++;
    }

    valor = horas * 5.00;

    printf("\n===== DADOS DO ESTACIONAMENTO =====\n");
    printf("Placa: %s\n", v.placa);
    printf("Tempo de permanência: %d minutos\n", minutos);
    printf("Horas cobradas: %d\n", horas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    system("PAUSE");
    return 0;
}

int calcularTempo(Veiculo v){
    int entrada, saida;

    entrada = v.entrada.hora * 60 + v.entrada.minuto;
    saida = v.saida.hora * 60 + v.saida.minuto;

    return saida - entrada;
}