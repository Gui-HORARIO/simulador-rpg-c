#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int hp_jogador = 100;
    int hp_inimigo = 50;
    int escolha;
    int dano;

    srand(time(NULL)); 

    printf("=== SIMULADOR DE BATALHA RPG ===\n");
    printf("Um Orc selvagem apareceu!\n\n");

    while (hp_jogador > 0 && hp_inimigo > 0) {
        printf("Seu HP: %d | HP Inimigo: %d\n", hp_jogador, hp_inimigo);
        printf("1. Atacar\n2. Curar\nEscolha sua acao: ");
        scanf("%d", &escolha);

        if (escolha == 1) {
            dano = (rand() % 15) + 5;
            hp_inimigo -= dano;
            printf("\nVoce atacou e causou %d de dano!\n", dano);
        } else if (escolha == 2) {
            int cura = (rand() % 10) + 10;
            hp_jogador += cura;
            printf("\nVoce se curou em %d pontos de vida!\n", cura);
        } else {
            printf("\nAcao invalida!\n\n");
            continue;
        }

        if (hp_inimigo > 0) {
            dano = (rand() % 12) + 3;
            hp_jogador -= dano;
            printf("O Orc contra-atacou e causou %d de dano!\n\n", dano);
        }
    }

    printf("=================================\n");
    if (hp_jogador > 0) {
        printf("VITORIA! Voce derrotou o Orc!\n");
    } else {
        printf("DERROTA! Voce foi esmagado...\n");
    }

    return 0;
}