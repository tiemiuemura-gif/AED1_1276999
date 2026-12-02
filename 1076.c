
/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Maria Luiza Tiemi Uemura
Linguagem   : c
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 27/09/2026
Objetivo    : somar as arestas repetidas com as originais para saber a quantidade de movimento
Dificuldade : entender o enunciado
Uso de IA   : utilizei para entender o enunciado
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int adj[50][50];
int visitado[50];

int dfs(int u, int V) {
    visitado[u] = 1;

    int movimentos = 0;

    for (int v = 0; v < V; v++) {
        if (adj[u][v] && !visitado[v]) {
            movimentos += 2;
            movimentos += dfs(v, V);
        }
    }

    return movimentos;
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N, V, A;

        scanf("%d", &N);
        scanf("%d %d", &V, &A);

        for (int i = 0; i < V; i++) {
            visitado[i] = 0;

            for (int j = 0; j < V; j++) {
                adj[i][j] = 0;
            }
        }

        for (int i = 0; i < A; i++) {
            int u, v;
            scanf("%d %d", &u, &v);

            adj[u][v] = 1;
            adj[v][u] = 1;
        }

        int resposta = dfs(N, V);

        printf("%d\n", resposta);
    }

    return 0;
}