#include <stdio.h>
#include <locale.h>

void mensagemInicial() {
    printf("=== CALCULO DE AREAS ===\n\n");
}

void mostrarResultados(float medidaRaio, float medidaLado) {

    float areaCirculo = 3.14 * medidaRaio * medidaRaio;
    float areaQuadrado = medidaLado * medidaLado;

    printf("\nResultado dos calculos:\n");
    printf("Area do circulo: %.2f\n", areaCirculo);
    printf("Area do quadrado: %.2f\n", areaQuadrado);
}

int main() {
    setlocale(LC_ALL, "Portuguese");

    float medidaRaio, medidaLado;

    mensagemInicial();

    printf("Digite o valor do raio: ");
    scanf("%f", &medidaRaio);

    printf("Digite o valor do lado do quadrado: ");
    scanf("%f", &medidaLado);

    mostrarResultados(medidaRaio, medidaLado);

    return 0;
}