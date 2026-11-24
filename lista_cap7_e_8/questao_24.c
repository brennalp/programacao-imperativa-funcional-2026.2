#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

typedef struct{
    char alimento[50];
    float peso;
    float calorias;
} Dieta;

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Dieta alimentos[5];
    float totalCalorias = 0;
    int maisCalorico = 0;

    for(int i = 0; i < 5; i++){
        printf("\n===== ALIMENTO %d =====\n", i + 1);

        printf("Nome do alimento: ");
        scanf(" %[^\n]", alimentos[i].alimento);

        printf("Peso da porção (g): ");
        scanf("%f", &alimentos[i].peso);

        printf("Número de calorias: ");
        scanf("%f", &alimentos[i].calorias);

        totalCalorias += alimentos[i].calorias;

        if(alimentos[i].calorias > alimentos[maisCalorico].calorias){
            maisCalorico = i;
        }
    }

    printf("\n===== LISTA DE ALIMENTOS =====\n");

    for(int i = 0; i < 5; i++){
        printf("\nAlimento: %s\n", alimentos[i].alimento);
        printf("Peso da porção: %.2f g\n", alimentos[i].peso);
        printf("Calorias: %.2f kcal\n", alimentos[i].calorias);
    }

    printf("\n===== RESUMO DA REFEIÇÃO =====\n");
    printf("Total de calorias: %.2f kcal\n", totalCalorias);

    printf("Alimento mais calórico: %s\n", alimentos[maisCalorico].alimento);
    printf("Calorias: %.2f kcal\n", alimentos[maisCalorico].calorias);

    system("PAUSE");
    return 0;
}