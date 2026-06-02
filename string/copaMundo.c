#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");
    char grupoBrasil[4][50];
    int resultados[3][2];


    printf("--Vamos preencher o grupo do Brasil na Copa--");

    for (int i=0; i < 4; i++)
    {
        printf("\nQual seleção? ");
        scanf(" %[^\n]", grupoBrasil[i]);
    }

    printf("\n--Legal, agora vamos para os resultados dos jogos--");

    //Coletando resultados
    for (int i=0; i < 3; i++)
    {
        printf(
            "\nPartida %i: %s x %s", 
            grupoBrasil[0], grupoBrasil[i+1]
        );
        scanf("%i x %i", &resultados[i][0], &resultados[i][1]);
    }

    // Imprimindo os resultados
    printf("--Resultados dos jogos--");
    for (int i=0; i < 3; i++)
    {
        printf(
            "\n%s %i x %i %s" , 
            grupoBrasil[0], resultados[i][0],
            resultados[i][1], grupoBrasil[i+1]
        );

        //Se o resultado for maior, Brasil ganhou
        if (resultados[i][0]) > resultados[i][1]
    }

     return 0;
}