#include <stdio.h>
#include <stdlib.h> // pra limpar a tela e pausar

// Struct pra guardar os dados de cada carta, achei mais organizado assim
struct Carta {
    char nome[50];
    char codigo[5];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
};

int main() {
    // Criei duas variaveis do tipo 'struct Carta' pra guardar as duas cartas do jogo
    struct Carta carta1, carta2;
    int escolha;

    // --- Parte 1: Cadastrar as Cartas ---
    // Pede pro jogador 1 colocar os dados da primeira carta
    printf("--- Cadastro da Carta do Jogador 1 ---\n");
    printf("Nome da Cidade: ");
    scanf("%s", carta1.nome); // Aqui o scanf pega so a primeira palavra

    printf("Codigo da Carta (ex: A1, B2): ");
    scanf("%s", carta1.codigo);

    printf("Populacao: ");
    scanf("%d", &carta1.populacao);

    printf("Area em km2: ");
    scanf("%f", &carta1.area);

    printf("PIB (em bilhoes): ");
    scanf("%f", &carta1.pib);

    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &carta1.pontosTuristicos);

    printf("\nCarta 1 cadastrada! Agora a vez do Jogador 2.\n\n");

    // Agora pede pro jogador 2
    printf("--- Cadastro da Carta do Jogador 2 ---\n");
    printf("Nome da Cidade: ");
    scanf("%s", carta2.nome);

    printf("Codigo da Carta (ex: A1, B2): ");
    scanf("%s", carta2.codigo);

    printf("Populacao: ");
    scanf("%d", &carta2.populacao);

    printf("Area em km2: ");
    scanf("%f", &carta2.area);

    printf("PIB (em bilhoes): ");
    scanf("%f", &carta2.pib);

    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &carta2.pontosTuristicos);

    // --- Parte 2: A Batalha! ---
    // um loop infinito pra gente poder comparar varias vezes, ate o usuario digitar 0
    while (1) {
        system("cls || clear"); // limpa o console pra ficar mais bonito

        printf("\n--- CARTA 1: %s (%s) ---\n", carta1.nome, carta1.codigo);
        printf("1. Populacao: %d\n", carta1.populacao);
        printf("2. Area: %.2f km2\n", carta1.area);
        printf("3. PIB: R$%.2f bi\n", carta1.pib);
        printf("4. Pontos Turisticos: %d\n", carta1.pontosTuristicos);
        float densidade1 = carta1.area > 0 ? carta1.populacao / carta1.area : 0;
        printf("5. Densidade: %.2f hab/km2 (menor vence!)\n", densidade1);

        printf("\n--- CARTA 2: %s (%s) ---\n", carta2.nome, carta2.codigo);
        printf("1. Populacao: %d\n", carta2.populacao);
        printf("2. Area: %.2f km2\n", carta2.area);
        printf("3. PIB: R$%.2f bi\n", carta2.pib);
        printf("4. Pontos Turisticos: %d\n", carta2.pontosTuristicos);
        float densidade2 = carta2.area > 0 ? carta2.populacao / carta2.area : 0;
        printf("5. Densidade: %.2f hab/km2 (menor vence!)\n", densidade2);

        printf("\nJogador 1, escolha qual atributo comparar (1-5). Digite 0 para sair.\n");
        printf("Sua escolha: ");
        scanf("%d", &escolha);

        // se o jogador digitar 0, a gente quebra o loop com break
        if (escolha == 0) {
            printf("\nFim de jogo! Obrigado por jogar.\n");
            break;
        }

        printf("\n--- RESULTADO DA RODADA ---\n");

        // Usei um switch pra ficar mais facil de ver qual atributo foi escolhido
        switch (escolha) {
            case 1:
                printf("Disputa: Populacao\n");
                if (carta1.populacao > carta2.populacao) {
                    printf("Vencedor: %s! (%d > %d)\n", carta1.nome, carta1.populacao, carta2.populacao);
                } else if (carta2.populacao > carta1.populacao) {
                    printf("Vencedor: %s! (%d > %d)\n", carta2.nome, carta2.populacao, carta1.populacao);
                } else {
                    printf("EMPATE! (%d = %d)\n", carta1.populacao, carta2.populacao);
                }
                break;

            case 2:
                printf("Disputa: Area\n");
                // pra variar um pouco, aqui usei um operador ternario que o desafio pedia
                char* vencedor_area = (carta1.area > carta2.area) ? carta1.nome : carta2.nome;
                if(carta1.area == carta2.area) {
                    printf("EMPATE! (%.2f km2)\n", carta1.area);
                } else {
                    printf("Vencedor: %s!\n", vencedor_area);
                }
                break;

            case 3:
                printf("Disputa: PIB\n");
                if (carta1.pib > carta2.pib) {
                    printf("Vencedor: %s! (R$%.2f bi > R$%.2f bi)\n", carta1.nome, carta1.pib, carta2.pib);
                } else if (carta2.pib > carta1.pib) {
                    printf("Vencedor: %s! (R$%.2f bi > R$%.2f bi)\n", carta2.nome, carta2.pib, carta1.pib);
                } else {
                    printf("EMPATE! (R$%.2f bi)\n", carta1.pib);
                }
                break;

            case 4:
                printf("Disputa: Pontos Turisticos\n");
                if (carta1.pontosTuristicos > carta2.pontosTuristicos) {
                    printf("Vencedor: %s! (%d > %d)\n", carta1.nome, carta1.pontosTuristicos, carta2.pontosTuristicos);
                } else if (carta2.pontosTuristicos > carta1.pontosTuristicos) {
                    printf("Vencedor: %s! (%d > %d)\n", carta2.nome, carta2.pontosTuristicos, carta1.pontosTuristicos);
                } else {
                    printf("EMPATE! (%d)\n", carta1.pontosTuristicos);
                }
                break;
            
            case 5:
                printf("Disputa: Densidade Populacional (MENOR vence!)\n");
                if (densidade1 < densidade2) {
                    printf("Vencedor: %s! (%.2f < %.2f)\n", carta1.nome, densidade1, densidade2);
                } else if (densidade2 < densidade1) {
                    printf("Vencedor: %s! (%.2f < %.2f)\n", carta2.nome, densidade2, densidade1);
                } else {
                    printf("EMPATE! (%.2f)\n", densidade1);
                }
                break;

            default:
                printf("Opa, essa opcao nao existe. Tente de novo!\n");
                break;
        }

        // Isso aqui é um truque pra pausar o programa e deixar o jogador ler o resultado
        printf("\nPressione Enter para continuar para a proxima rodada...");
        // tive que limpar o buffer aqui, senao o programa pulava direto
        while (getchar() != '\n'); // Limpa o que sobrou do scanf
        getchar(); // Espera o Enter de verdade
    }

    return 0;
}