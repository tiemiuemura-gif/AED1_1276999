/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Maria Luiza Tiemi Uemura
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : -
Objetivo    : analisar possibilidades de movimentação
Dificuldade : bem complexo de entender
Uso de IA   : para entender o enunciado
-------------------------------------------------------------------------- */

#include <stdio.h>

#define INF 1000000000
#define MAX 250

int main() {
    int N, M, C, K;
    int grafo[MAX][MAX];
    int dist[MAX], visitado[MAX];

    while (1) {
        scanf("%d %d %d %d", &N, &M, &C, &K);

        if (N == 0 && M == 0 && C == 0 && K == 0)
            break;

        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                grafo[i][j] = INF;
            }
        }

        for (int i = 0; i < M; i++) {
            int U, V, P;
            scanf("%d %d %d", &U, &V, &P);

            grafo[U][V] = P;
            grafo[V][U] = P;
        }

        for (int i = 0; i < N; i++) {
            dist[i] = INF;
            visitado[i] = 0;
        }

        dist[K] = 0;

        for (int i = 0; i < N; i++) {

            int u = -1;
            int menor = INF;

            for (int j = 0; j < N; j++) {
                if (!visitado[j] && dist[j] < menor) {
                    menor = dist[j];
                    u = j;
                }
            }

            if (u == -1)
                break;

            visitado[u] = 1;

            if (u == C - 1)
                break;

            if (u < C) {

                int v = u + 1;

                if (grafo[u][v] != INF &&
                    dist[u] + grafo[u][v] < dist[v]) {

                    dist[v] = dist[u] + grafo[u][v];
                }

            } else {

                for (int v = 0; v < N; v++) {

                    if (grafo[u][v] != INF &&
                        dist[u] + grafo[u][v] < dist[v]) {

                        dist[v] = dist[u] + grafo[u][v];
                    }
                }
            }
        }

        printf("%d\n", dist[C - 1]);
    }

    return 0;
}
