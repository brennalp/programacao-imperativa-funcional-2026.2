#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct{
    int codigo;
    float valor;
    Status status;
} Pedido;

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Pedido pedidos[6];
    int codigo, novoStatus, encontrado = 0;
    int qtdPendente = 0, qtdPago = 0, qtdEntregue = 0;
    float valorPendente = 0, valorPago = 0, valorEntregue = 0;

    for(int i = 0; i < 6; i++){
        printf("\n===== PEDIDO %d =====\n", i + 1);

        printf("Código: ");
        scanf("%d", &pedidos[i].codigo);

        printf("Valor: R$ ");
        scanf("%f", &pedidos[i].valor);

        printf("Status (0 - Pendente, 1 - Pago, 2 - Entregue): ");
        scanf("%d", &novoStatus);

        if(novoStatus >= 0 && novoStatus <= 2){
            pedidos[i].status = novoStatus;
        }
        else{
            pedidos[i].status = PENDENTE;
            printf("Status inválido! Pedido registrado como pendente.\n");
        }
    }

    printf("\nDigite o código do pedido que deseja alterar: ");
    scanf("%d", &codigo);

    for(int i = 0; i < 6; i++){
        if(pedidos[i].codigo == codigo){
            printf("\nNovo status:\n");
            printf("0 - Pendente\n");
            printf("1 - Pago\n");
            printf("2 - Entregue\n");
            printf("Escolha: ");
            scanf("%d", &novoStatus);

            if(novoStatus >= 0 && novoStatus <= 2){
                pedidos[i].status = novoStatus;
                printf("Status atualizado com sucesso!\n");
            }
            else{
                printf("Status inválido! Nenhuma alteração realizada.\n");
            }

            encontrado = 1;
            break;
        }
    }

    if(encontrado == 0){
        printf("Pedido não encontrado!\n");
    }

    for(int i = 0; i < 6; i++){
        switch(pedidos[i].status){
            case PENDENTE:
                qtdPendente++;
                valorPendente += pedidos[i].valor;
                break;

            case PAGO:
                qtdPago++;
                valorPago += pedidos[i].valor;
                break;

            case ENTREGUE:
                qtdEntregue++;
                valorEntregue += pedidos[i].valor;
                break;
        }
    }

    printf("\n===== RESUMO DOS PEDIDOS =====\n");

    printf("\nPENDENTES:\n");
    printf("Quantidade: %d\n", qtdPendente);
    printf("Valor total: R$ %.2f\n", valorPendente);

    printf("\nPAGOS:\n");
    printf("Quantidade: %d\n", qtdPago);
    printf("Valor total: R$ %.2f\n", valorPago);

    printf("\nENTREGUES:\n");
    printf("Quantidade: %d\n", qtdEntregue);
    printf("Valor total: R$ %.2f\n", valorEntregue);

    system("PAUSE");
    return 0;
}