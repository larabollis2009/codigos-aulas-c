#include <stdio.h>
#include <locale.h>

void menu();
void operacoes(int escolha);

int main() {
    setlocale(LC_ALL, "Portuguese");

    int escolha;

    while (1) {
        menu();

        printf("Digite a opcao desejada: ");
        scanf("%d", &escolha);

        if (escolha == 5) {
            printf("\nPrograma encerrado!\n");
            return 0;
        }

        operacoes(escolha);
    }
}

void menu() {
    printf("\n===== CALCULADORA SIMPLES =====\n");
    printf("1 - Adicao\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao\n");
    printf("5 - Encerrar\n");
}

void operacoes(int escolha) {
    float a, b;

    if (escolha < 1 || escolha > 5) {
        printf("Opcao inexistente!\n");
        return;
    }

    printf("Primeiro valor: ");
    scanf("%f", &a);

    printf("Segundo valor: ");
    scanf("%f", &b);

    switch (escolha) {
        case 1:
            printf("Resultado: %.2f\n", a + b);
            break;

        case 2:
            printf("Resultado: %.2f\n", a - b);
            break;

        case 3:
            printf("Resultado: %.2f\n", a * b);
            break;

        case 4:
            if (b == 0) {
                printf("Nao e possivel dividir por zero!\n");
            } else {
                printf("Resultado: %.2f\n", a / b);
            }
            break;
    }
}