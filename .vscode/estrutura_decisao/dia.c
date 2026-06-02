#include <stdio.h>

int main (){
    int dia = 0;
    
    printf("Qual dia da semana? (dom->0, sex->6)");
    scanf("%i", &dia);

    if (dia == 0) {
        printf("Domindo so alegria, de boa na lagoa");
    }else if (dia == 1) {
        printf("Segundona, bora trabalhar :)");
    }else if (dia == 2) {
        printf("Terca, vamos pra cima");
    }else if (dia == 3) {
        printf("Quarta, aula no senai");
    }else if (dia == 4) {
        printf("Quinta, semana ta acabando eba");
    }else if (dia == 5) {
        printf("Sexta, bora comecar os refrescos");
    }else if (dia == 6) {
        printf("Sabado, chegou o melhor dia da semana");
    }else {
        printf("Dia nao encontrado");
    }

    return 0;
  }