#include <stdio.h>
#include <string.h>

// Estrutura da carta
typedef struct {
    char estado[50];
    char codigo[10];
    char nome[50];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;
    float densidade_populacional;
    float pib_per_capita;
} Carta;

// Função para exibir o menu de atributos
void exibirMenuAtributos(int atributoBloqueado) {
    printf("\nEscolha um atributo para comparação:\n");

    for (int i = 1; i <= 6; i++) {
        if (i == atributoBloqueado) continue; // não mostra o já escolhido

        switch (i) {
            case 1: printf("1 - População\n"); break;
            case 2: printf("2 - Área\n"); break;
            case 3: printf("3 - PIB\n"); break;
            case 4: printf("4 - Pontos Turísticos\n"); break;
            case 5: printf("5 - Densidade Populacional\n"); break;
            case 6: printf("6 - PIB per Capita\n"); break;
        }
    }
    printf("Digite o número da opção: ");
}

// Função para retornar o nome do atributo
const char* nomeAtributo(int codigo) {
    switch (codigo) {
        case 1: return "População";
        case 2: return "Área";
        case 3: return "PIB";
        case 4: return "Pontos Turísticos";
        case 5: return "Densidade Populacional";
        case 6: return "PIB per Capita";
        default: return "Desconhecido";
    }
}

// Função para pegar o valor do atributo correspondente
float obterValorAtributo(Carta c, int codigo) {
    switch (codigo) {
        case 1: return c.populacao;
        case 2: return c.area;
        case 3: return c.pib;
        case 4: return c.pontos_turisticos;
        case 5: return c.densidade_populacional;
        case 6: return c.pib_per_capita;
        default: return 0;
    }
}

// Função para comparar dois atributos e retornar pontuação
int compararAtributo(float valor1, float valor2, int codigo) {
    if (codigo == 5) { // densidade — menor vence
        if (valor1 < valor2) return 1;
        else if (valor2 < valor1) return -1;
        else return 0;
    } else { // demais atributos — maior vence
        if (valor1 > valor2) return 1;
        else if (valor2 > valor1) return -1;
        else return 0;
    }
}

int main() {
    // Cadastro fixo de cartas
    Carta carta1 = {"São Paulo", "A1", "São Paulo", 12300000, 1521.11, 699.28, 20, 0, 0};
    Carta carta2 = {"Rio de Janeiro", "B1", "Rio de Janeiro", 6748000, 1200.27, 364.03, 15, 0, 0};

    // Cálculos automáticos
    carta1.densidade_populacional = carta1.populacao / carta1.area;
    carta2.densidade_populacional = carta2.populacao / carta2.area;
    carta1.pib_per_capita = (carta1.pib * 1000000000) / carta1.populacao;
    carta2.pib_per_capita = (carta2.pib * 1000000000) / carta2.populacao;

    int atributo1, atributo2;
    char jogarNovamente;

    do {
        printf("=============================================\n");
        printf("         SUPER TRUNFO - JOGO DE CARTAS\n");
        printf("=============================================\n\n");

        printf("Cartas em jogo:\n");
        printf("1 - %s (%s)\n", carta1.nome, carta1.estado);
        printf("2 - %s (%s)\n\n", carta2.nome, carta2.estado);

        // Escolha do primeiro atributo
        exibirMenuAtributos(0);
        scanf("%d", &atributo1);
        while (atributo1 < 1 || atributo1 > 6) {
            printf("Opção inválida! Digite novamente (1 a 6): ");
            scanf("%d", &atributo1);
        }

        // Escolha do segundo atributo
        exibirMenuAtributos(atributo1);
        scanf("%d", &atributo2);
        while (atributo2 < 1 || atributo2 > 6 || atributo2 == atributo1) {
            printf("Opção inválida! Digite novamente (1 a 6, diferente da primeira): ");
            scanf("%d", &atributo2);
        }

        // Obter valores dos atributos
        float valor1_carta1 = obterValorAtributo(carta1, atributo1);
        float valor1_carta2 = obterValorAtributo(carta2, atributo1);
        float valor2_carta1 = obterValorAtributo(carta1, atributo2);
        float valor2_carta2 = obterValorAtributo(carta2, atributo2);

        // Comparar individualmente
        int resultado1 = compararAtributo(valor1_carta1, valor1_carta2, atributo1);
        int resultado2 = compararAtributo(valor2_carta1, valor2_carta2, atributo2);

        // Calcular soma dos atributos (para resultado final)
        float soma1 = valor1_carta1 + valor2_carta1;
        float soma2 = valor1_carta2 + valor2_carta2;

        printf("\n=============================================\n");
        printf("Comparando atributos: %s e %s\n", nomeAtributo(atributo1), nomeAtributo(atributo2));
        printf("=============================================\n\n");

        printf("%s:\n", carta1.nome);
        printf(" - %s: %.2f\n", nomeAtributo(atributo1), valor1_carta1);
        printf(" - %s: %.2f\n", nomeAtributo(atributo2), valor2_carta1);
        printf("Soma dos atributos: %.2f\n\n", soma1);

        printf("%s:\n", carta2.nome);
        printf(" - %s: %.2f\n", nomeAtributo(atributo1), valor1_carta2);
        printf(" - %s: %.2f\n", nomeAtributo(atributo2), valor2_carta2);
        printf("Soma dos atributos: %.2f\n\n", soma2);

        // Determinar vencedor final
        printf("=============================================\n");

        if (soma1 > soma2)
            printf("Resultado: %s venceu a rodada!\n", carta1.nome);
        else if (soma2 > soma1)
            printf("Resultado: %s venceu a rodada!\n", carta2.nome);
        else
            printf("Resultado: Empate!\n");

        printf("=============================================\n\n");

        // Perguntar se o jogador quer jogar novamente
        printf("Deseja jogar novamente? (S/N): ");
        scanf(" %c", &jogarNovamente);
        printf("\n");

        // (Opcional) Limpar tela entre rodadas:
        // system("cls"); // Windows
        // system("clear"); // Linux/Mac

    } while (jogarNovamente == 'S' || jogarNovamente == 's');

    printf("=============================================\n");
    printf("Obrigado por jogar o Super Trunfo!\n");
    printf("=============================================\n");

    return 0;
}
