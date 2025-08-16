#include<stdio.h>

int main(){
    //Variantes da carta 1
    char Estado1[10];
    char CódigoDaCarta1[20];
    char NomeDaCidade1[50];
    int População1;
    float ÁreaEmKm²1;
    float PIB1;
    int NúmeroDePontosTurísticos1;

    //Variantes da carta 2
    char Estado2[10];
    char CódigoDaCarta2[20];
    char NomeDaCidade2[50];
    int População2;
    float ÁreaEmKm²2;
    float PIB2;
    int NúmeroDePontosTurísticos2;


    //Criando a carta 1
    printf("=== Cadastrando a Carta 01 ===\n");
    printf("Estado: \n");
    scanf("%s", &Estado1);

    printf("Código da Carta: \n");
    scanf("%s", &CódigoDaCarta1);

    printf("Nome da Cidade: \n");
    scanf("%s", &NomeDaCidade1);

    printf("Área em Km²: \n");
    scanf("%f", &ÁreaEmKm²1);

    printf("PIB: \n");
    scanf("%f", &PIB1);

    printf("Número de Pontos Turísticos: \n");
    scanf("%d", &NúmeroDePontosTurísticos1);

    printf("População: \n");
    scanf("%d", &População1);

    //Criando a carta 2
    printf("=== Cadastrando a Carta 02 ===\n");
    printf("Estado: \n");
    scanf("%s", &Estado2);

    printf("Nome da Cidade: \n");
    scanf("%s", &NomeDaCidade2);

    printf("Código da Carta: \n");
    scanf("%s", &CódigoDaCarta2);

    printf("Área em Km²: \n");
    scanf("%f", &ÁreaEmKm²2);

    printf("PIB: \n");
    scanf("%f", &PIB2);

    printf("Número de Pontos Turísticos: \n");
    scanf("%d", &NúmeroDePontosTurísticos2);

    printf("População: \n");
    scanf("%d", &População2);


    // Resultado final para a carta 1
    printf("\n=== Carta 01 ===\n");
    printf("Estado: %s \n", Estado1);
    printf("Código da Carta: %s \n", CódigoDaCarta1);
    printf("Nome da Cidade: %s \n", NomeDaCidade1);
    printf("População: %d \n", População1);
    printf("Área em Km²: %f \n", ÁreaEmKm²1);
    printf("PIB: %f \n", PIB1);
    printf("Número de Pontos Turísticos: %d", NúmeroDePontosTurísticos1);
    
    //Coloquei espaço para separar as cartas
    printf(" \n"); 

    //Resultado final para a carta 2
    printf("\n=== Carta 02 ===\n");
    printf("Estado: %s \n", Estado2);
    printf("Código da Carta: %s \n", CódigoDaCarta2);
    printf("Nome da Cidade: %s \n", NomeDaCidade2);
    printf("População: %d \n", População2);
    printf("Área em Km²: %f \n", ÁreaEmKm²2);
    printf("PIB: %f \n", PIB2);
    printf("Número de Pontos Turísticos: %d", NúmeroDePontosTurísticos2);


    return 0;
}