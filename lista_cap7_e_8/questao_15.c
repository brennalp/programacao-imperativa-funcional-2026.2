#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char frase[100];
    int tamanho, pos;

    printf("Digite uma frase: ");
    gets(frase);

    tamanho = meuStrlen(frase);

    printf("\nTamanho da string: %d\n", tamanho);

    inverte(frase);

    printf("String invertida: %s\n", frase);

    printf("\nDigite a posição do caractere que deseja remover (0 a %d): ", tamanho - 1);
    scanf("%d", &pos);

    if(pos >= 0 && pos < tamanho){
        removeChar(frase, pos);
        printf("String após remover o caractere: %s\n", frase);
    }
    else{
        printf("Posição inválida!\n");
    }

    system("PAUSE");
    return 0;
}

int meuStrlen(char s[]){
    int i = 0;

    while(s[i] != '\0'){
        i++;
    }

    return i;
}

void inverte(char s[]){
    int tamanho = meuStrlen(s);
    char aux;

    for(int i = 0; i < tamanho / 2; i++){
        aux = s[i];
        s[i] = s[tamanho - 1 - i];
        s[tamanho - 1 - i] = aux;
    }
}

void removeChar(char s[], int pos){
    int tamanho = meuStrlen(s);

    for(int i = pos; i < tamanho; i++){
        s[i] = s[i + 1];
    }
}