#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char mensagem[100];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    gets(mensagem);

    printf("Digite o deslocamento: ");
    scanf("%d", &k);

    k = k % 26;

    for(int i = 0; i < strlen(mensagem); i++){
        if(mensagem[i] >= 'A' && mensagem[i] <= 'Z'){
            mensagem[i] = ((mensagem[i] - 'A' + k) % 26) + 'A';
        }
    }

    printf("\nMensagem criptografada:\n");
    puts(mensagem);

    system("PAUSE");
    return 0;
}