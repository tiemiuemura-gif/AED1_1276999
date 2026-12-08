/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Maria Luiza Tiemi Uemura
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1068
Data        : -
Objetivo    : verificar se os parenteses estao corretos utilizando pilhas
Dificuldade : foi complicado entender como fazer a funcao principal
Uso de IA   : utilizei o Codex para procurar erros antes de enviar
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct pilhaNo {
    char valor;
    struct pilhaNo *abaixo;
} pilhaNo;

typedef struct pilha {
    int tam;
    pilhaNo *topo;
} pilha;

void push(pilha *p, char valor) {

    pilhaNo *novo = malloc(sizeof(pilhaNo));

    novo->valor = valor;
    novo->abaixo = p->topo;

    p->topo = novo;
    p->tam++;
}

void pop(pilha *p) {

    if (p->tam > 0) {
        pilhaNo *velhotopo = p->topo;

        p->topo = p->topo->abaixo;
        p->tam--;

        free(velhotopo);
    }
}

char top(pilha *p) {
    return p->topo->valor;
}

int size(pilha *p) {
    return p->tam;
}

int empty(pilha *p) {
    return p->tam == 0;
}

void inicializa(pilha *p) {
    p->tam = 0;
    p->topo = NULL;
}

void destroi(pilha *p) {
    while (!empty(p)) {
        pop(p);
    }
}

int main() {

    int tam;
    pilha p;
    char expressao[1001];

    while (scanf("%1000s", expressao) != EOF) {

        inicializa(&p);

        tam = strlen(expressao);

        int i;

        for (i = 0; i < tam; i++) {

            if (expressao[i] == '(') {
                push(&p, '(');
            }

            else if (expressao[i] == ')') {

                if (empty(&p)) {
                    break;
                } 
                else {
                    pop(&p);
                }
            }
        }

        if (i == tam && empty(&p)) {
            printf("correct\n");
        } 
        else {
            printf("incorrect\n");
        }

        destroi(&p);
    }

    return 0;
}