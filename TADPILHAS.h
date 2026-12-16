#ifndef Pilha_h
#define Pilha_h

typedef struct no {
    int valor;
    struct no *prox;
}lista;

typedef struct p{
    lista * topo;
}pilha;

pilha *criar_pilha(void);
pilha *push(pilha *p,int v);
int pop(pilha *p);
pilha *ordenar(pilha *p1,pilha *p2);


#endif