#include <stdio.h>

int main (){
    float peso = 0;
    float altura = 0;

    printf("Qual o seu peso?");
    scanf("%f", &peso);

    printf("Qual sua altura?");
    scanf("%f", &altura);

    float imc = (peso / (altura * altura));
    scanf("O seu imc é de %.2f", imc);  

        if (imc >= 18.5 && imc < 24.9) {
           printf("\nClassificacao: Peso normal, imc %.2f", imc);
        }else if (imc >= 25.0 && imc < 29.9) {
            printf("\nClassificacao: Sobrepeso, imc %.2f", imc);
        }else {
            printf("\nClassificacao: Obesidade, imc %.2f", imc);
        }
        
return 0;
}