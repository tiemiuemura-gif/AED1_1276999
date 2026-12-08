
/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Maria Luiza Tiemi Uemura
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : -
Objetivo    : Descobrir o número mínimo de trocas entre vagões adjacentes necessárias para ordenar o trem em ordem crescente.
Dificuldade : Entender o enunciado
Uso de IA   : Correção
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {

    int N, L;
    int V[50];

    scanf("%d", &N);

    while (N--) {

        scanf("%d", &L);

        for (int i = 0; i < L; i++) {
            scanf("%d", &V[i]);
        }

        int trocas = 0;

        for (int i = 0; i < L - 1; i++) {

            for (int j = 0; j < L - 1 - i; j++) {

                if (V[j] > V[j + 1]) {

                    int aux = V[j];

                    V[j] = V[j + 1];
                    V[j + 1] = aux;

                    trocas++;
                }
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}