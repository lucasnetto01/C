#include <stdio.h>
#include <stdlib.h>


int main (){
    int populacao1,populacao2, npt;
    int numcarta1, numcarta2;
    char codigo1[4], codigo2[4]; 
    char estado1,estado2;
    char cidade1[100], cidade2[100];
    float pib, area ;

    printf("======== CARTA 1 ======== \n \n");

    printf ("Qual é o estado (A a H): ");
    scanf  (" %c", &estado1);

    printf("Qual é o número da carta (1 a 4): ");
    scanf (" %d", &numcarta1);

    printf ("Nome da cidade: ");
    scanf  (" %[^\n]", cidade1);

    printf("Numero da População: ");
    scanf (" %d", &populacao1);

    printf("Numero da Área da cidade: ");
    scanf (" %f", &area);

    printf("Qual é o PIB: ");
    scanf (" %f", &pib);

    printf("Número de pontos turísticos: ");
    scanf (" %d", &npt);

    system("clear");

    printf("======== CARTA 2 ======== \n \n");

    printf("Qual é o estado (A-H): ");
    scanf(" %c", &estado2);

    printf("Qual é o número da carta (1 a 4): ");
    scanf (" %d", &numcarta2);

    printf ("Nome da Cidade: ");
    scanf  (" %[^\n]", cidade2);

    printf("Numero da População: ");
    scanf (" %d", &populacao2);

    printf("Numero da Área da cidade: ");
    scanf (" %f", &area);

    printf("Qual é o PIB: ");
    scanf (" %f", &pib);

    printf("Número de pontos turísticos: ");
    scanf (" %d", &npt);

    system("clear");


    printf("\n ======== CARTA 1 ======== \n");
    printf("Carta: %c\n", numcarta1);
    printf("Estado: %c\n", estado1);
    printf("Código: %c%02d\n", estado1, numcarta1);
    printf("Cidade: %s\n", cidade1);
    printf("população: %d\n",populacao1);
    printf("Aréa: %.2f\n", area);
    printf("PIB: %.2f bilhões de reais\n", pib);
    printf("Número de Pontos Turiscos: %d \n", npt);
    printf("========================== \n \n");


    printf("======== CARTA 2 ======== \n");
    printf("Carta: %c\n", numcarta2);
    printf("Estado: %c\n", estado2);
    printf("Código: %c%02d\n", estado2 , numcarta2);
    printf("Cidade: %s\n", cidade2);
    printf("população: %d\n",populacao2);
    printf("Aréa: %.2f km²\n", area);
    printf("PIB: %.2f bilhões de reais\n", pib);
    printf("Número de Pontos Turiscos: %d \n", npt);
    printf("========================== \n \n");




    return 0;
};