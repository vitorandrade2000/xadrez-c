#include <stdio.h>

// -------- Torre --------
void moverTorre(int t) {
    if (t > 0) {
        moverTorre(t - 1);
        printf("A Torre foi movida para casa A%d\n", t);
    }
}

// --------  Bispo --------
void moverBispo(int b) {
    if (b > 0) {
        moverBispo(b - 1);
        switch (b) {
            case 1: printf("O Bispo foi movido para casa C%d\n", b); break;
            case 2: printf("O Bispo foi movido para casa D%d\n", b); break;
            case 3: printf("O Bispo foi movido para casa E%d\n", b); break;
            case 4: printf("O Bispo foi movido para casa F%d\n", b); break;
            case 5: printf("O Bispo foi movido para casa G%d\n", b); break;
            default: break;
        }
    }
}

// --------  Rainha --------
void moverRainha(char coluna) {
    if (coluna >= 'A' && coluna <= 'H') {
        printf("A Rainha foi movida para casa %c4\n", coluna);
        moverRainha(coluna - 1);
    }
}

// -------- Cavalo --------
void moverCavalo(int c) {
    if (c > 2) {
        printf("O Cavalo foi movido para casa E%d\n", c);
        moverCavalo(c - 1);
    } else if (c == 2) {
        printf("O Cavalo foi movido para casa D3\n");
    }
}

// -------- Função Principal --------
int main() {
    int movimentos = 5;
    char rainhaColunaInicial = 'H';

    printf("\n========== MOVIMENTOS DAS PEÇAS ==========\n\n");

    printf(">>> Movimento da TORRE:\n\n");
    moverTorre(movimentos);

    printf("\n>>> Movimento do BISPO:\n\n");
    moverBispo(movimentos);

    printf("\n>>> Movimento da RAINHA:\n\n");
    moverRainha(rainhaColunaInicial);

    printf("\n>>> Movimento do CAVALO:\n\n");
    moverCavalo(movimentos);

    printf("\n=========== XEQUE MATE ===========\n\n");

    return 0;
}

