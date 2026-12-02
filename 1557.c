/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Maria Luiza Tiemi Uemura
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : -
Objetivo    : construir uma matriz
Dificuldade : fácil
Uso de IA   : Não usei
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int **A;
    int N;

    while (1) {
        scanf("%d", &N);

        if (N == 0)
            break;

        A = malloc(N * sizeof(int *));

        for (int i = 0; i < N; i++) {
            A[i] = malloc(N * sizeof(int));
        }

        // Preencher matriz
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                int d = abs(i - j);
                A[i][j] = 1 << d;
            }
        }

        // Imprimir matriz
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                printf("%d ", A[i][j]);
            }
            printf("\n");
        }

        printf("\n");

        // Liberar memória
        for (int i = 0; i < N; i++) {
            free(A[i]);
        }

        free(A);
    }

    return 0;
}