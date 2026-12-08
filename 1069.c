/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Maria Luiza Tiemi Uemura
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : -
Objetivo    : verificar se uma expressão possui os parênteses ( e ) corretamente balanceados, utilizando uma pilha dinâmica.
dificuldade: Tive dificuldades para entender o enunciado a princípio
Uso de IA   : utilizei o ChatGPT para corrigir antes de enviar
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

int main (){
    int N;
    char Mina[1001];

    scanf ("%d", &N);

    while (N != 0){
        scanf ("%c", Mina);

        int abertos = 0;
        int diamantes = 0;

        for (int i = 0; i < strlen(Mina); i++){

            if (Mina[i] == '<'){
                abertos++;
            }

            if (Mina[i] == '>' && abertos > 0){
                abertos--;
                diamantes++;
            }
        }

        printf ("%d\n", diamantes);
    }

    return 0;
    
}
