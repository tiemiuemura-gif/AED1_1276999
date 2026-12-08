
/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Maria Luiza Tiemi Uemura
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : -
Objetivo    : Implementar uma Árvore Binária de Pesquisa (ABB) com números inteiros, permitindo
Dificuldade : Entender o enunciado
Uso de IA   : correção
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    int valor;
    struct no *esq;
    struct no *dir;
} no;


no *insere(no *r, int x) {

    if (r == NULL) {
        no *novo = malloc(sizeof(no));

        novo->valor = x;
        novo->esq = NULL;
        novo->dir = NULL;

        return novo;
    }

    if (x < r->valor) {
        r->esq = insere(r->esq, x);
    }
    else if (x > r->valor) {
        r->dir = insere(r->dir, x);
    }

    return r;
}


void infixa(no *r) {
    if (r != NULL) {
        infixa(r->esq);
        printf("%d ", r->valor);
        infixa(r->dir);
    }
}


void prefixa(no *r) {
    if (r != NULL) {
        printf("%d ", r->valor);
        prefixa(r->esq);
        prefixa(r->dir);
    }
}


void posfixa(no *r) {
    if (r != NULL) {
        posfixa(r->esq);
        posfixa(r->dir);
        printf("%d ", r->valor);
    }
}


int pesquisa(no *r, int x) {

    if (r == NULL) {
        return 0;
    }

    if (r->valor == x) {
        return 1;
    }

    if (x < r->valor) {
        return pesquisa(r->esq, x);
    }

    return pesquisa(r->dir, x);
}


no *antecessor(no *r) {

    r = r->esq;

    while (r->dir != NULL) {
        r = r->dir;
    }

    return r;
}


no *removeNo(no *r, int x) {

    if (r == NULL) {
        return NULL;
    }

    if (x < r->valor) {
        r->esq = removeNo(r->esq, x);
    }

    else if (x > r->valor) {
        r->dir = removeNo(r->dir, x);
    }

    else {

        if (r->esq == NULL && r->dir == NULL) {
            free(r);
            return NULL;
        }

        if (r->esq == NULL) {
            no *aux = r->dir;
            free(r);
            return aux;
        }

        if (r->dir == NULL) {
            no *aux = r->esq;
            free(r);
            return aux;
        }

        no *aux = antecessor(r);

        r->valor = aux->valor;

        r->esq = removeNo(r->esq, aux->valor);
    }

    return r;
}


void libera(no *r) {
    if (r != NULL) {
        libera(r->esq);
        libera(r->dir);
        free(r);
    }
}


int main() {

    no *r = NULL;

    char comando[10];
    int x;

    while (scanf("%s", comando) != EOF) {

        if (strcmp(comando, "I") == 0) {
            scanf("%d", &x);
            r = insere(r, x);
        }

        else if (strcmp(comando, "R") == 0) {
            scanf("%d", &x);
            r = removeNo(r, x);
        }

        else if (strcmp(comando, "P") == 0) {
            scanf("%d", &x);

            if (pesquisa(r, x)) {
                printf("%d existe\n", x);
            }
            else {
                printf("%d nao existe\n", x);
            }
        }

        else if (strcmp(comando, "INFIXA") == 0) {
            infixa(r);
            printf("\n");
        }

        else if (strcmp(comando, "PREFIXA") == 0) {
            prefixa(r);
            printf("\n");
        }

        else if (strcmp(comando, "POSFIXA") == 0) {
            posfixa(r);
            printf("\n");
        }
    }

    libera(r);

    return 0;
}