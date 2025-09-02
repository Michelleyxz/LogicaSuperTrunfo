#include <stdio.h>                  // Inclui a biblioteca padrão de entrada e saída (printf, scanf, etc.)

int main() {                        // Função principal onde o programa começa a executar
    // Dados fixos no código
    char nomeCidade1[] = "Curitiba";    // Cria uma variável string (array de char) com o nome da primeira cidade
    char nomeCidade2[] = "São Paulo";   // Cria uma variável string com o nome da segunda cidade

    int populacao1 = 1963726;           // Variável inteira para a população da primeira cidade, já com valor fixo
    int populacao2 = 12396372;          // Variável inteira para a população da segunda cidade, já com valor fixo

    float area1 = 435.0;                // Variável float (número com vírgula) para a área da primeira cidade, fixo
    float area2 = 1521.0;               // Variável float para a área da segunda cidade, fixo

    float pib1 = 115.0;                 // Variável float para o PIB da primeira cidade, fixo
    float pib2 = 800.0;                 // Variável float para o PIB da segunda cidade, fixo

    // Comparações
    printf("=== Comparando %s e %s ===\n", nomeCidade1, nomeCidade2);  
    // Exibe na tela um cabeçalho informando quais cidades estão sendo comparadas
    // O %s é substituído pelas strings nomeCidade1 e nomeCidade2

    if (populacao1 > populacao2) {      // Verifica se a população da primeira cidade é maior que a da segunda
        printf("%s tem maior populacao que %s.\n", nomeCidade1, nomeCidade2);  
        // Se for maior, imprime que a primeira tem maior população
    } else if (populacao2 > populacao1) {   
        // Caso contrário, verifica se a população da segunda é maior que a da primeira
        printf("%s tem maior populacao que %s.\n", nomeCidade2, nomeCidade1);  
        // Se for maior, imprime que a segunda tem maior população
    } else {                            
        // Se nenhuma das condições anteriores for verdadeira, significa que as populações são iguais
        printf("%s e %s tem a mesma populacao.\n", nomeCidade1, nomeCidade2);  
        // Imprime que as cidades têm a mesma população
    }

    if (area1 > area2) {                // Verifica se a área da primeira cidade é maior que a da segunda
        printf("%s tem maior area que %s.\n", nomeCidade1, nomeCidade2);  
        // Se for maior, imprime que a primeira tem maior área
    } else if (area2 > area1) {         // Caso contrário, verifica se a área da segunda cidade é maior
        printf("%s tem maior area que %s.\n", nomeCidade2, nomeCidade1);  
        // Se for maior, imprime que a segunda tem maior área
    } else {                            // Caso nenhuma das condições anteriores seja verdadeira (áreas iguais)
        printf("%s e %s tem a mesma area.\n", nomeCidade1, nomeCidade2);  
        // Imprime que as cidades têm a mesma área
    }

    if (pib1 > pib2) {                  // Verifica se o PIB da primeira cidade é maior que o da segunda
        printf("%s tem maior PIB que %s.\n", nomeCidade1, nomeCidade2);  
        // Se for maior, imprime que a primeira tem maior PIB
    } else if (pib2 > pib1) {           // Caso contrário, verifica se o PIB da segunda cidade é maior
        printf("%s tem maior PIB que %s.\n", nomeCidade2, nomeCidade1);  
        // Se for maior, imprime que a segunda tem maior PIB
    } else {                            // Caso nenhuma das condições anteriores seja verdadeira (PIBs iguais)
        printf("%s e %s tem o mesmo PIB.\n", nomeCidade1, nomeCidade2);  
        // Imprime que as cidades têm o mesmo PIB
    }

    return 0;                           // Indica que o programa terminou com sucesso (sem erros)
}                                       // Fim da função main

