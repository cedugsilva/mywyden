#include <stdio.h>

int main() {

    // Carta 1
    char estado1, codigo1[4], cidade1[25];
    int populacao1, pontosTuristicos1;
    float area1, pib1;

    // Carta 2
    char estado2, codigo2[4], cidade2[25];
    int populacao2, pontosTuristicos2;
    float area2, pib2;

    // Entrada de dados - Carta 01

    printf("Cadastro da Carta 1\n");

    printf("Estado (A a H): ");
    scanf(" %c", &estado1);

    printf("Codigo da Carta (ex: A01): ");
    scanf("%s", codigo1);

    printf("Nome da Cidade: ");
    scanf("%s", cidade1);

    printf("Populacao: ");
    scanf("%d", &populacao1);

    printf("Area (em km2): ");
    scanf("%f", &area1);

    printf("PIB (em bilhoes de reais): ");
    scanf("%f", &pib1);

    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &pontosTuristicos1);

    // Entrada de dados - Carta 2

    printf("\nCadastro da Carta 2\n");

    printf("Estado (A a H): ");
    scanf(" %c", &estado2);

    printf("Codigo da Carta (ex: B01): ");
    scanf("%s", codigo2);

    printf("Nome da Cidade: ");
    scanf(" %s]", cidade2);

    printf("Populacao: ");
    scanf("%d", &populacao2);

    printf("Area (em km2): ");
    scanf("%f", &area2);

    printf("PIB (em bilhoes de reais): ");
    scanf("%f", &pib2);

    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &pontosTuristicos2);

    // Exibição dos dados

    printf("\n CARTAS CADASTRADAS \n");

    printf("\n Carta 1: \n");
    printf("Estado: %c \n", estado1);
    printf("Codigo: %s \n", codigo1);
    printf("Nome da Cidade: %s \n", cidade1);
    printf("Populacao: %d \n", populacao1);
    printf("Area: %.f km2 \n", area1);
    printf("PIB: %.2f bilhoes de reais \n", pib1);
    printf("Numero de Pontos Turisticos: %d \n", pontosTuristicos1);

    printf("\n Carta 2: \n");
    printf("Estado: %c \n", estado2);
    printf("Codigo: %s \n", codigo2);
    printf("Nome da Cidade: %s \n", cidade2);
    printf("Populacao: %d \n", populacao2);
    printf("Area: %.2f km2 \n", area2);
    printf("PIB: %.2f bilhoes de reais \n", pib2);
    printf("Numero de Pontos Turisticos: %d \n", pontosTuristicos2);

    return 0;
}