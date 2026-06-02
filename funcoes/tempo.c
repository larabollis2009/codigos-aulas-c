#include <stdio.h>
#include <locale.h>

void calcularHoras(int diasSemana, int limiteHoras) {
    int contador = 1;

    printf("\n===== RELATORIO DE HORAS DE ESTUDO =====\n");

    do {
        printf("%d hora(s) por dia durante %d dia(s) = %d horas semanais\n",
               contador, diasSemana, contador * diasSemana);
        contador++;
    } while (contador <= limiteHoras);
}

int main() {

    setlocale(LC_ALL, "Portuguese");

    int diasSemana, limiteHoras;

    while (1) {
        printf("Informe quantos dias voce estuda por semana (1 a 7): ");
        scanf("%d", &diasSemana);

        if (diasSemana >= 1 && diasSemana <= 7) {
            break;
        }

        printf("Valor invalido! Tente novamente.\n\n");
    }

    printf("Digite o limite de horas para a simulacao: ");
    scanf("%d", &limiteHoras);

    calcularHoras(diasSemana, limiteHoras);

    return 0;
}