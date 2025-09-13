#include <stdio.h>

#define TAMANHO 10   // Tamanho fixo do tabuleiro 10x10
#define NAVIO 3      // Valor que representa navio
#define AGUA 0       // Valor que representa água
#define TAM_NAVIO 3  // Tamanho fixo dos navios (3 casas)


int posicaoLivre(int tabuleiro[TAMANHO][TAMANHO], int linha, int coluna) {
    if (tabuleiro[linha][coluna] == AGUA) {
        return 1; 
    }
    return 0; 
}

int main() {
    // ------------------- TABULEIRO -------------------
    int tabuleiro[TAMANHO][TAMANHO];

   
    for (int i = 0; i < TAMANHO; i++) {
        for (int j = 0; j < TAMANHO; j++) {
            tabuleiro[i][j] = AGUA;
        }
    }

    // ------------------- NAVIOS -------------------
    // Navio 1: horizontal
    int linha1 = 2, coluna1 = 1;
    if (coluna1 + TAM_NAVIO <= TAMANHO) {
        for (int i = 0; i < TAM_NAVIO; i++) {
            if (posicaoLivre(tabuleiro, linha1, coluna1 + i)) {
                tabuleiro[linha1][coluna1 + i] = NAVIO;
            }
        }
    }

    // Navio 2: vertical
    int linha2 = 4, coluna2 = 6;
    if (linha2 + TAM_NAVIO <= TAMANHO) {
        for (int i = 0; i < TAM_NAVIO; i++) {
            if (posicaoLivre(tabuleiro, linha2 + i, coluna2)) {
                tabuleiro[linha2 + i][coluna2] = NAVIO;
            }
        }
    }

    // Navio 3: diagonal principal, começando em (0,0)
    int linha3 = 0, coluna3 = 0;
    if (linha3 + TAM_NAVIO <= TAMANHO && coluna3 + TAM_NAVIO <= TAMANHO) {
        for (int i = 0; i < TAM_NAVIO; i++) {
            if (posicaoLivre(tabuleiro, linha3 + i, coluna3 + i)) {
                tabuleiro[linha3 + i][coluna3 + i] = NAVIO;
            }
        }
    }

    // Navio 4: diagonal secundária, começando em (0,9)
    int linha4 = 0, coluna4 = 9;
    if (linha4 + TAM_NAVIO <= TAMANHO && coluna4 - (TAM_NAVIO - 1) >= 0) {
        for (int i = 0; i < TAM_NAVIO; i++) {
            if (posicaoLivre(tabuleiro, linha4 + i, coluna4 - i)) {
                tabuleiro[linha4 + i][coluna4 - i] = NAVIO;
            }
        }
    }

    // ------------------- EXIBIÇÃO -------------------
    printf("=== TABULEIRO DE BATALHA NAVAL (10x10) ===\n\n");
    for (int i = 0; i < TAMANHO; i++) {
        for (int j = 0; j < TAMANHO; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
