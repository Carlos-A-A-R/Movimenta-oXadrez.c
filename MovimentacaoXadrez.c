#include <stdio.h>

int main() {
    int opcao;

    do {
        // Mostra o menu principal
        printf("=== Simulador de Movimentos de Xadrez ===\n");
        printf("1. Torre\n");
        printf("2. Bispo\n");
        printf("3. Rainha\n");
        printf("4. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            // Torre: vai 5 casas para a direita
            printf("\nMovimento da Torre:\n");
            for (int i = 1; i <= 5; i++) {
                printf("Casa %d para a direita\n", i);
            }
            printf("\n");

        } else if (opcao == 2) {
            // Bispo: vai 5 casas na diagonal (cima e direita)
            printf("\nMovimento do Bispo:\n");
            int i = 1;
            while (i <= 5) {
                printf("Casa %d para cima e direita\n", i);
                i++;
            }
            printf("\n");

        } else if (opcao == 3) {
            // Rainha: vai 8 casas para a esquerda
            printf("\nMovimento da Rainha:\n");
            int i = 1;
            do {
                printf("Casa %d para a esquerda\n", i);
                i++;
            } while (i <= 8);
            printf("\n");

        } else if (opcao == 4) {
            printf("\nSaindo do programa...\n");

        } else {
            printf("\nOpcao invalida! Tente novamente.\n\n");
        }

    } while (opcao != 4);

    return 0;
}
