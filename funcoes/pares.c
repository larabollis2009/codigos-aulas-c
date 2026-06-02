#include <stdio.h>
#include <locale.h>

void mostrarPares(int inicioIntervalo, int fimIntervalo) {
    int numero;

    printf("\n===== LISTA DE NUMEROS PARES =====\n");

    for (numero = inicioIntervalo; numero <= fimIntervalo; numero++) {
        if (numero % 2 == 0) {
            printf("%d\n", numero);
        }
    }
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    int inicioIntervalo, fimIntervalo;

    printf("Informe o primeiro numero do intervalo: ");
    scanf("%d", &inicioIntervalo);

    printf("Informe o ultimo numero do intervalo: ");
    scanf("%d", &fimIntervalo);

    mostrarPares(inicioIntervalo, fimIntervalo);

    return 0;
}