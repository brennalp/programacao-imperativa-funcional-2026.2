#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int vet[8], soma, maior, num, posicao;

    for(int i = 0; i < 8; i++){
        printf("Digite o valor da posição %d: ", i+1);
        scanf("%d", &vet[i]);
    }

    soma = somaVetor(vet, 8);
    maior = maiorValor(vet, 8);

    printf("\nSoma dos valores: %d\n", soma);
    printf("Maior valor: %d\n", maior);

    printf("\nDigite um valor para buscar no vetor: ");
    scanf("%d", &num);

    posicao = buscaValor(vet, 8, num);

    if(posicao == -1){
        printf("Valor não encontrado.\n");
    } else{
        printf("Valor encontrado na posição: %d\n", posicao);
    }

    system("PAUSE");
    return 0;
}

int somaVetor(int v[], int n){
    int soma = 0;

    for(int i = 0; i < n; i++){
        soma += v[i];
    }

    return soma;
}

int maiorValor(int v[], int n){
    int maior = v[0];

    for(int i = 1; i < n; i++){
        if(v[i] > maior){
            maior = v[i];
        }
    }

    return maior;
}

int buscaValor(int v[], int n, int x){
    for(int i = 0; i < n; i++){
        if(v[i] == x){
            return i;
        }
    }

    return -1;
}