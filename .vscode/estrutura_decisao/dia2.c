#include <stdio.h>

int main () {
    int dia = 0;

    printf("Qual dia da semana? 1->dom, 7->sab");
    scanf("%i", &dia);

    switch (dia) {
        case 1:
            printf("Domingou !!!");
            break;
        case 2:
            printf("Segundona comecou tudo denovo !!!");
            break;    
        case 3:
            printf("Terca senaizou");
            break;
        case 4:
            printf("Quartou senai");
            break;
        case 5:
            printf("Quintou quase la !!");
            break;
        case 6: 
            printf("Sextou festaaa !!");
            break;
        case 7: 
            printf("Sabadouuu finalmente");
            break;

        default:
        printf ("Dia nao encontrado");
        break;
    }

    return 0;
}