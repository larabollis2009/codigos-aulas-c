#include <stdio.h>
#include <locale.h>

void mostrarTabuada(int numero, int limite) {

    if (numero <= 0) {
        printf("\nValor invalido! Informe um numero maior que zero.\n");
        return;
    }

    printf("\n===== TABUADA DO %d =====\n", numero);

    for (int contador = 1; contador <= limite; contador++) {
        printf("%d x %d = %d\n", numero, contador, numero * contador);
    }
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    int numero, limite;

    printf("Informe o numero desejado: ");
    scanf("%d", &numero);

    printf("Ate qual multiplicador deseja calcular? ");
    scanf("%d", &limite);

    mostrarTabuada(numero, limite);

    return 0;
}
