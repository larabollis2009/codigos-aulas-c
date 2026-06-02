#include <stdio.h>
#include <locale.h>

int main ()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");

    char nome[6] = "Lara";
    char logradouro[30] = "Rua Vitalino Micheline";
    char bairro[10] = "Jaragua";
    char cidade[11] = "Piracicaba";
    char uf[3] = "SP";

    printf("---Minhas informações residenciais---");
    printf("\nLogradouro: %s" , logradouro);
    printf("\nBairro: %s" , bairro);
    printf("\nCidade: %s" , cidade);
    printf("\nUF: %s" , uf);

    return 0;
}