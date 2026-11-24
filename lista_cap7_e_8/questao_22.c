#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct{
    float x, y;
} Ponto;

typedef struct{
    Ponto inf_esq;
    Ponto sup_dir;
} Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main(){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Retangulo r1, r2;
    Ponto p;

    printf("Digite as coordenadas do canto inferior esquerdo do retângulo:\n");
    printf("X: ");
    scanf("%f", &r1.inf_esq.x);

    printf("Y: ");
    scanf("%f", &r1.inf_esq.y);

    printf("\nDigite as coordenadas do canto superior direito do retângulo:\n");
    printf("X: ");
    scanf("%f", &r1.sup_dir.x);

    printf("Y: ");
    scanf("%f", &r1.sup_dir.y);

    printf("\nDigite as coordenadas do ponto:\n");
    printf("X: ");
    scanf("%f", &p.x);

    printf("Y: ");
    scanf("%f", &p.y);

    printf("\n===== RESULTADOS =====\n");
    printf("Área: %.2f\n", area(r1));
    printf("Perímetro: %.2f\n", perimetro(r1));

    if(contemPonto(r1, p) == 1){
        printf("O ponto está dentro do retângulo.\n");
    }
    else{
        printf("O ponto está fora do retângulo.\n");
    }

    r2 = r1;

    printf("\n===== CÓPIA DO RETÂNGULO =====\n");
    printf("Retângulo 2 copiado do Retângulo 1:\n");
    printf("Canto inferior esquerdo: (%.2f, %.2f)\n", r2.inf_esq.x, r2.inf_esq.y);
    printf("Canto superior direito: (%.2f, %.2f)\n", r2.sup_dir.x, r2.sup_dir.y);

    system("PAUSE");
    return 0;
}

float area(Retangulo r){
    float largura, altura;

    largura = r.sup_dir.x - r.inf_esq.x;
    altura = r.sup_dir.y - r.inf_esq.y;

    return largura * altura;
}

float perimetro(Retangulo r){
    float largura, altura;

    largura = r.sup_dir.x - r.inf_esq.x;
    altura = r.sup_dir.y - r.inf_esq.y;

    return 2 * (largura + altura);
}

int contemPonto(Retangulo r, Ponto p){
    if(p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
       p.y >= r.inf_esq.y && p.y <= r.sup_dir.y){
        return 1;
    }

    return 0;
}