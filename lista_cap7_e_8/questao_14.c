#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int ehPalindromo(char s[]);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if(ehPalindromo(palavra) == 1){
        printf("\nA palavra é um palíndromo.\n");
    }
    else{
        printf("\nA palavra não é um palíndromo.\n");
    }

    system("PAUSE");
    return 0;
}

int ehPalindromo(char s[]){
    int tamanho = strlen(s);

    for(int i = 0; i < tamanho / 2; i++){
        if(s[i] != s[tamanho - 1 - i]){
            return 0;
        }
    }

    return 1;
}