#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int n, base, exp;

    printf("Digite um número inteiro para somar seus dígitos: ");
    scanf("%d", &n);

    printf("Digite a base da potência: ");
    scanf("%d", &base);

    printf("Digite o expoente: ");
    scanf("%d", &exp);

    printf("\n===== RESULTADOS =====\n");
    printf("Soma dos dígitos: %d\n", somaDigitos(n));
    printf("Potência: %ld\n", potencia(base, exp));

    system("PAUSE");
    return 0;
}

int somaDigitos(int n){
    if(n < 0){
        n = -n;
    }

    if(n < 10){
        return n;
    }

    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp){
    if(exp == 0){
        return 1;
    }

    return base * potencia(base, exp - 1);
}