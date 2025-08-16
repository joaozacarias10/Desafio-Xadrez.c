#include <stdio.h>

// =====================================================
// NÍVEL NOVATO
// =====================================================
void nivelNovato() {
    const int bispoPassos = 5;
    const int torrePassos = 5;
    const int rainhaPassos = 8;

    printf("=== Nivel Novato ===\n");

    printf("Movimento do Bispo (diagonal superior direita):\n");
    for(int i=0; i<bispoPassos; i++) {
        printf("Cima\n");
        printf("Direita\n");
    }

    printf("\nMovimento da Torre (direita):\n");
    for(int i=0; i<torrePassos; i++) {
        printf("Direita\n");
    }

    printf("\nMovimento da Rainha (esquerda):\n");
    for(int i=0; i<rainhaPassos; i++) {
        printf("Esquerda\n");
    }
    printf("\n");
}

// =====================================================
// NÍVEL AVENTUREIRO
// =====================================================
void nivelAventureiro() {
    printf("=== Nivel Aventureiro ===\n");
    printf("Movimento do Cavalo (L - para baixo e esquerda):\n");

    // Loop aninhado: for + while
    int i = 0;
    for(i=0; i<2; i++) { // duas repetições para L
        int j = 0;
        while(j<1) {
            printf("Baixo\n");
            j++;
        }
        for(int k=0; k<2; k++) {
            printf("Esquerda\n");
        }
    }
    printf("\n");
}

// =====================================================
// NÍVEL MESTRE - Funções recursivas
// =====================================================
void bispoRecursivo(int passos) {
    if(passos <= 0) return;
    printf("Cima\n");
    printf("Direita\n");
    bispoRecursivo(passos-1);
}

void torreRecursiva(int passos) {
    if(passos <= 0) return;
    printf("Direita\n");
    torreRecursiva(passos-1);
}

void rainhaRecursiva(int passos) {
    if(passos <= 0) return;
    printf("Esquerda\n");
    rainhaRecursiva(passos-1);
}

void cavaloMestre() {
    printf("Movimento do Cavalo (L - Mestre, 1 vez para cima e direita):\n");
    for(int i=0; i<1; i++) {
        for(int j=0; j<2; j++) {
            if(j==1) continue;
            printf("Cima\n");
        }
        for(int k=0; k<2; k++) {
            printf("Direita\n");
            if(k==1) break;
        }
    }
    printf("\n");
}

// =====================================================
// MAIN
// =====================================================
int main() {
    nivelNovato();
    nivelAventureiro();

    printf("=== Nivel Mestre ===\n");
    printf("Movimento do Bispo (recursivo):\n");
    bispoRecursivo(5);

    printf("\nMovimento da Torre (recursivo):\n");
    torreRecursiva(5);

    printf("\nMovimento da Rainha (recursivo):\n");
    rainhaRecursiva(8);

    cavaloMestre();

    return 0;
}
