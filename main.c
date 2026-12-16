#include <stdio.h>
#include <stdlib.h>
#include "TADPILHAS.h"


int main(void) {

    int tam;

    pilha *P1 = criar_pilha(); // a pilha que vamos ordenar
    pilha *P2 = criar_pilha(); // a pilha auxiliar

    if (P1 == NULL || P2 == NULL){
        printf ("ERRO!");
        return 1; // diferente de 0: correu mal
    }
    
    printf ("Qual é o tamanho da pilha?");
    scanf ("%d", &tam);

    for (int i=0; i<tam; i++){
        int valor;
        printf ("Valor %d: ", i+1);
        scanf ("%d", &valor);
        push (P1,valor); // guarda o que o utilizador escreveu
    }

    ordenar (P1,P2); // no fim, P1 fica com o menor no topo

    printf ("Pilha ordenada: ");
    while (P1->topo != NULL){
        printf ("%d ", pop(P1)); // tira do topo e mostra
    }
    printf ("\n");

    free (P1); // os nós já saíram com o pop: falta libertar as pilhas
    free (P2);

    return 0; // correu tudo bem
}


