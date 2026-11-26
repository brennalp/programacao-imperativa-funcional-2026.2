#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int ehPrimo(int n);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int N;

    printf("Digite um número inteiro: ");
    scanf("%d", &N);

    printf("\nNúmeros primos de 1 até %d:\n", N);

    for(int i = 1; i <= N; i++){
        if(ehPrimo(i) == 1){
            printf("%d ", i);
        }
    }

    printf("\n");

    system("PAUSE");
    return 0;
}

int ehPrimo(int n){
    if(n < 2){
        return 0;
    }

    for(int i = 2; i < n; i++){
        if(n % i == 0){
            return 0;
        }
    }

    return 1;
}