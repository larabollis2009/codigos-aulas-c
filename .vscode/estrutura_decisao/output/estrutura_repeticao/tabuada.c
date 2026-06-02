#include <stdio.h>

int main () {
    // entrada
    int tabuada = 0;
    int resultado = 0;

    printf("Qual a tabuada que voce deseja ver?");
    scanf("%i", &tabuada);

    // Processamento
    for(int i=1; i<= 10; i++) {
        resultado = tabuada * i; 
        printf("\n %i x %i = %i", tabuada, i, resultado);
    }

    return 0;
}