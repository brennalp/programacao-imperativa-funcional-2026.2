#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void imprimirTabuleiro(char tab[3][3]);
int verificarVencedor(char tab[3][3]);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    char tab[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };

    int linha, coluna, jogadas = 0, resultado = 0;
    char jogador = 'X';

    while(jogadas < 9 && resultado == 0){
        imprimirTabuleiro(tab);

        printf("\nJogador %c\n", jogador);
        printf("Digite a linha (0 a 2): ");
        scanf("%d", &linha);

        printf("Digite a coluna (0 a 2): ");
        scanf("%d", &coluna);

        if(linha < 0 || linha > 2 || coluna < 0 || coluna > 2){
            printf("\nPosição fora do tabuleiro! Tente novamente.\n");
        }
        else if(tab[linha][coluna] != ' '){
            printf("\nEssa posição já está ocupada! Tente novamente.\n");
        }
        else{
            tab[linha][coluna] = jogador;
            jogadas++;

            resultado = verificarVencedor(tab);

            if(resultado == 0){
                if(jogador == 'X'){
                    jogador = 'O';
                } else{
                    jogador = 'X';
                }
            }
        }
    }

    imprimirTabuleiro(tab);

    if(resultado == 1){
        printf("\nJogador %c venceu!\n", jogador);
    }
    else{
        printf("\nEmpate! Não há mais posições disponíveis.\n");
    }

    system("PAUSE");
    return 0;
}

void imprimirTabuleiro(char tab[3][3]){
    printf("\n===== JOGO DA VELHA =====\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf(" %c ", tab[i][j]);

            if(j < 2){
                printf("|");
            }
        }

        printf("\n");

        if(i < 2){
            printf("-----------\n");
        }
    }
}

int verificarVencedor(char tab[3][3]){
    // Verifica as linhas
    for(int i = 0; i < 3; i++){
        if(tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]){
            return 1;
        }
    }

    // Verifica as colunas
    for(int j = 0; j < 3; j++){
        if(tab[0][j] != ' ' && tab[0][j] == tab[1][j] && tab[1][j] == tab[2][j]){
            return 1;
        }
    }

    // Verifica a diagonal principal
    if(tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]){
        return 1;
    }

    // Verifica a diagonal secundária
    if(tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]){
        return 1;
    }

    return 0;
}