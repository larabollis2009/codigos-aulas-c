#include <stdio.h>

int main (){
   float nota = 0;

   printf("Qual a nota final?");
   scanf("%i", nota);
   
   if (nota <= 6.9) {
      printf("parabens, voce passou de ano");
   }else {
      printf("Que pena, voce reprovou");
   }

   return 0;
   }
   