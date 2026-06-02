#include <stdio.h>

int main()
{

printf("\nQual nome da sua escola do Ensino Médio?");    
scanf(" %[^\n]" , medio);

printf("\nQual nome da sua escola do Ensino Técnico?");
scanf(" %[^\n]" , tecnico);

printf("\n--Suas informações acadêmicas são--");
printf("\nEnsino Medio: %s" , escola);
printf("\nEnsino Técnico: %s" , técnico);

  return 0;
}