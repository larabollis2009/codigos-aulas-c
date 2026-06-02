#include <stdio.h>

int main () {
// declaração de variáveis
// entrada 
float altura= 1.68;
float peso=60;

// processamento
int imc = peso / (altura*altura);

// saída
printf("o seu imc é %d", imc);
return 0;
}