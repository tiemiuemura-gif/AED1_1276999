/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Maria Luiza Tiemi Uemura
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : -
Objetivo    : alocar dinamicamente um vetor de 10 numeros 
Dificuldade : fácil
Uso de IA   : para corrigir
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int *A;

    A = malloc(10 * sizeof(int));

    for (int i = 0; i < 10; i++) {
        scanf("%d", &A[i]);

        if (A[i] <= 0) {
            A[i] = 1;
        }
    }

    for (int i = 0; i < 10; i++) {
        printf("X[%d] = %d\n", i, A[i]);
    }

    free(A);

    return 0;
}