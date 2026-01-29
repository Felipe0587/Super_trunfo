#include <stdio.h>

int main () {

    //Cadastro cartão 1 

   char estado1 ;
   char codigo1 [5];
   char cidade1 [50]; 
   int populacao1; 
   float area1; 
   float pib1; 
   int pontosTuristicos1; 

   //Cadastro cartão 2

   char estado2 ;
   char codigo2 [5];
   char cidade2 [50]; 
   int populacao2; 
   float area2; 
   float pib2; 
   int pontosTuristicos2;

   //Inserindo os dados no cartão 1 : 

   printf("Cadastro Cartão 1 \n \n");
   
   printf("Selecione uma letra entre 'A' a 'H': ");
   scanf("%c", &estado1); 

   printf("Código da Carta (ex: A01, B02..):"); 
   scanf("%s", &codigo1);

   printf("Nome da Cidade: ");
   scanf(" %[^\n]", &cidade1);

   printf("População: ");
   scanf("%d", &populacao1);

   printf("Área (km²): ");
   scanf("%f", &area1); 

   printf("PIB (Em bilhoes): ");
   scanf("%f", &pib1);

   printf("Pontos Turísticos: ");
   scanf("%d", &pontosTuristicos1);

   printf("\n =======================\n");

   //Inserindo dados no cartão 2; 

   printf("Cadastro Cartão 2 \n \n");
   
   printf("Selecione uma letra entre 'A' a 'H': ");
   scanf("%c", &estado2); 

   printf("Código da Carta (ex: A01, B02..):"); 
   scanf("%s", &codigo2);

   printf("Nome da Cidade: ");
   scanf(" %[^\n]", &cidade2);

   printf("População: ");
   scanf("%d", &populacao2);

   printf("Área (km²): ");
   scanf("%f", &area2); 

   printf("PIB (Em bilhoes): ");
   scanf("%f", &pib2);

   printf("Pontos Turísticos: ");
   scanf("%d", &pontosTuristicos2);

   printf("\n =======================\n");


// leitura da cartão 1 

    printf("Cartão 1 \n");

    printf("Estado: %c \n", estado1);
    printf("Codígo da Carta: %s \n", codigo1);
    printf("Cidade:  %s \n", cidade1);
    printf("População: %d \n", populacao1);
    printf("Area (km²): %.2fkm² \n ", area1);
    printf("PIB %.2f (Em Bilhões de Reais) \n", pib1);
    printf("Pontos Turísticos: %d ", pontosTuristicos1);

    //leitura cartao 2 

    printf("Cartão 2 \n");

    printf("Estado: %c \n", estado2);
    printf("Codígo da Carta: %s \n", codigo2);
    printf("Cidade:  %s \n", cidade2);
    printf("População: %d \n", populacao2);
    printf("Area (km²): %.2fkm² \n ", area2);
    printf("PIB %.2f (Em Bilhões de Reais) \n", pib2);
    printf("Pontos Turísticos: %d ", pontosTuristicos2);


   return 0; 

}