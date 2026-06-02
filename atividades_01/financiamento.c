#include <stdio.h>
#include <stdlib.h>

#define JUROS_VEICULO  0.015 
#define JUROS_IMOVEL  0.005
#define LIMITE_RENDA_MAXIMA  0.30

int main () {
    char nome[30];
    int tipoBem = 0;
    int prazo = 0;
    int prazoMin = 0;
    int prazoMax = 0;

    float valorBem = 0;
    float rendaMensal = 0;

    float taxaJuros = 0;
    float totalComJuros = 0;
    float valorParcela = 0;
    float renda = 0;
    float juros = 0;

    int continuar = 1;

    while (continuar == 1) {

        printf("Qual seu nome?");
        scanf("%s", &nome);

        printf(" ---- Seja bem vindo ao Sistema de financiamento %s ----\n\n", nome);

        printf("Digite sua renda mensal atual (R$): ");
        scanf("%f", &rendaMensal);

        printf("Digite o valor total do bem (R$): ");
        scanf("%f", &valorBem);

        printf("Selecione o tipo de bem:\n");
        printf("[1] - Caminhao\n");
        printf("[2] - Carro\n");
        printf("[3] - Moto\n");
        printf("[4] - Casa\n");
        printf("[5] - Apartamento\n");
        scanf("%d", &tipoBem);

        switch (tipoBem)
    {
    case 1: // Caminhao
        taxaJuros = JUROS_VEICULO;
        prazoMin = 100; 
        prazoMax = 200;
        break;

    case 2: // Carro
        taxaJuros = JUROS_VEICULO;
        prazoMin = 6;
        prazoMax = 48;
        break;
    
    case 3: // Moto
        taxaJuros = JUROS_VEICULO;
        prazoMin = 3;
        prazoMax = 24;
        break;

    case 4: // Casa
        taxaJuros = JUROS_IMOVEL;
        prazoMin = 150; 
        prazoMax = 360;
        break;

    case 5: // Apartamento
        taxaJuros = JUROS_IMOVEL;
        prazoMin = 100; 
        prazoMax = 300;
        break;
    default:
        printf("\nOpcao invalida! Tente novamente.\n");
        
    }
    }

    printf("\nDigite o prazo desejado(%d ate %d meses): ", prazoMin, prazoMax);
    scanf("%d", &prazo);

    if (prazo < prazoMin || prazo > prazoMax) {

        printf("Prazo invalido! \n");
    }else {
        totalComJuros = valorBem + (valorBem * taxaJuros * prazo);
        valorParcela = totalComJuros / prazo;

        printf("\nValor da parcela: R$ %.2f\n", valorParcela);
        if (valorParcela <= rendaMensal * LIMITE_RENDA_MAXIMA) {
            printf("Financiamento Aprovado!!\n");

        }else {
            printf("Financiamento Reprovado\n");
        }
    }

    printf("\nDeseja continuar?\n");
    printf("1-Sim\n0-Nao\n");
    scanf("%d", &continuar);

    return 0;
}