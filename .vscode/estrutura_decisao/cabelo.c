#include <stdio.h>

int main () {
    float valorProgressiva = 200;
    float valorCorte = 60;
    float valorHidratacao = 70;
    float valorLuzes = 100;

    printf("Qual valor da progressiva?");
    scanf("%f, &valorProgressiva");

    printf("Qual valor do corte?");
    scanf("%f, &valorCorte");

    printf("Qual valor da hidratacao?");
    scanf("%f, &valorHidratacao");

    printf("Qual o valor da luzes?");
    scanf("%f, &valorLuzes");

    float total = valorProgressiva + valorCorte + valorHidratacao + valorLuzes;

    if (total < 70) {
        printf("O valor esta quase de graca R$ %2.f", total);
    } else if (total >= 70 && total <= 150) {
        printf("O valor esta razoavel R$ %.2f", total);
    } else if (total > 150) {
        printf("Esta caro R$ %.2f", total);
    }

    return 0;
}