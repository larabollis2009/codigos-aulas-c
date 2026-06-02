#include <stdio.h>

int main () {
    printf("Vamos calcular as notas do aluno");

    int qtdeNotas = 0;
    double totalNotas = 0;
    double mediaFinal = 0;
    double nota = 0;

    printf("\n Quantas notas deseja calcular?");
    scanf("%i", &qtdeNotas);

    for(int i=0; i < qtdeNotas; i++) {
        printf("\n Qual a nota do aluno?");
        scanf("%lf", &nota);

        // TotalNotas += nota;
        totalNotas = totalNotas + nota;
    }

    mediaFinal = totalNotas / qtdeNotas;

    printf("\n A media final e %.2lf", mediaFinal);

    if (mediaFinal >=5) {
        printf("\n Aprovado");
    } else {
        printf("Reprovado");
    }
    return 0;
}