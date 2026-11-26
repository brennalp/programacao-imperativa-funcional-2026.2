#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define TAM 10

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    float temperaturas[TAM];
    float soma = 0, media, maior;
    int posicaoMaior = 0;
    int acimaMedia = 0;

    for(int i = 0; i < TAM; i++){
        printf("Digite a temperatura do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);

        soma += temperaturas[i];
    }

    media = soma / TAM;
    maior = temperaturas[0];

    for(int i = 0; i < TAM; i++){
        if(temperaturas[i] > maior){
            maior = temperaturas[i];
            posicaoMaior = i;
        }

        if(temperaturas[i] > media){
            acimaMedia++;
        }
    }

    printf("\nTemperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f\n", maior);
    printf("Posicao em que ocorreu: %d\n", posicaoMaior + 1);
    printf("Dias acima da media: %d\n", acimaMedia);

    system("PAUSE");
    return 0;
}