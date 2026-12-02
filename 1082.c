/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Maria Luiza Tiemi Uemura
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 19/11/26
Objetivo    : listar os componentes conexos
Dificuldade : médio
Uso de IA   : para corrigir antes de enviar
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

// é possivel utilizar o dfs para resolver o exercicio

void dfs(int n, int **adj, int origem, int *visitado) {

    visitado[origem] = 1;
    printf("%c,", origem + 'a');

    for (int i = 0; i < n; i++) {
        if (adj[origem][i] && !visitado[i]) {
            dfs(n, adj, i, visitado);
        }
    }
}

int conexo(int **adj, int n, int *visitado) {

    int cont = 0;

    for (int i = 0; i < n; i++) {
        visitado[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        if (!visitado[i]) {
            dfs(adj, n, i, visitado);
            cont++;
            printf("\n");
        }
    }

    return cont;
}

int main(){

    int N, V, E;
    char u, v;

    scanf("%d", &N);

    for (int caso = 1; caso <= N; caso++) {

        scanf("%d %d", &V, &E);

        int **adj = malloc(V * sizeof(int *));

        for (int i = 0; i < V; i++) {
            adj[i] = calloc(V, sizeof(int));
        }

        int *visitado = calloc(V, sizeof(int));

        for (int i = 0; i < E; i++) {
            scanf(" %c %c", &u, &v);

            int x = u - 'a';
            int y = v - 'a';

            adj[x][y] = 1;
            adj[y][x] = 1;
        }

        printf("Case #%d:\n", caso);

        int total = componentes(V, adj, visitado);

        printf("%d connected components\n\n", total);

        for (int i = 0; i < V; i++) {
            free(adj[i]);
        }

        free(adj);
        free(visitado);
    }

    return 0;
}
    