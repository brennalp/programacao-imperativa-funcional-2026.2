#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char frase[200];
    int vogais = 0, consoantes = 0, espacos = 0;
    int tamanho;

    printf("Digite uma frase: ");
    gets(frase);

    tamanho = strlen(frase);

    for(int i = 0; i < tamanho; i++){
        if(frase[i] == ' '){
            espacos++;
        }
        else if(frase[i] == 'a' || frase[i] == 'e' || frase[i] == 'i' ||
                frase[i] == 'o' || frase[i] == 'u' ||
                frase[i] == 'A' || frase[i] == 'E' || frase[i] == 'I' ||
                frase[i] == 'O' || frase[i] == 'U'){
            vogais++;
        }
        else if((frase[i] >= 'a' && frase[i] <= 'z') ||
                (frase[i] >= 'A' && frase[i] <= 'Z')){
            consoantes++;
        }
    }

    printf("\n===== RESULTADO =====\n");
    printf("Quantidade de vogais: %d\n", vogais);
    printf("Quantidade de consoantes: %d\n", consoantes);
    printf("Quantidade de espaços: %d\n", espacos);

    system("PAUSE");
    return 0;
}