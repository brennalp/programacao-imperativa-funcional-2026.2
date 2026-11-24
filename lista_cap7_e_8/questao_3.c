#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int vet[30], frequencia[6] = {0};

    srand(time(NULL));

    for(int i = 0; i < 30; i++){
        vet[i] = rand() % 6 + 1;
        frequencia[vet[i] - 1]++;
    }

    printf("===== FREQUÊNCIA DOS LANÇAMENTOS =====\n");

    for(int i = 0; i < 6; i++){
        printf("Face %d: %d vezes\n", i + 1, frequencia[i]);
    }

    system("PAUSE");
    return 0;
}