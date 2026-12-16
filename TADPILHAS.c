#include <stdio.h>
#include <stdlib.h>
#include "TADPILHAS.h"

//////////////////// Função criar a pilha ///////////////
pilha *criar_pilha(void){
pilha *nova_P=(pilha*)malloc(sizeof(pilha));
if(nova_P!=NULL){

nova_P->topo=NULL;
}
return nova_P;

}
///////////////////////// Função push /////////////////////

pilha *push(pilha *p,int v){
    if(p==NULL){
        return NULL;
    }
    lista *novo=(lista*)malloc(sizeof(lista));
    if(novo!=NULL){
    novo->valor=v;
    novo->prox=p->topo;
    p->topo=novo;
}else{
    printf("Erro");
return p;
}}

//////////////// função Pop /////////////////////////

int pop(pilha *p){
    if(p==NULL || p->topo==NULL){
        printf("Pilha ou topo vazio");
        return 0;
    }
    lista *temp=p->topo;
    int val=temp->valor;//guardar o valor removido
    p->topo=temp->prox;
    free(temp);
    return val;//retorna o valor removido
}

//////////////////// função ordenar ///////////////////

pilha *ordenar(pilha *p1, pilha *p2){
if(p1==NULL || p2==NULL){
    return NULL; //Verificação se a pilha1  e  pillha2 existe ou não
}


while(p1->topo!=NULL){
    int actual=pop(p1);
    if(p2->topo==NULL){
        push(p2,actual);
    }else{
        while (p2->topo!=NULL && p2->topo->valor > actual){ //verificar se topo da pilha auxiliar é maior que o valor removido da pilha1 e se é diferente de null para se fazer as comparações 
           push(p1,pop(p2));// remover valor da pilha auxiliar para pôr na pilha1
        } 
        push(p2,actual);
       
    }
}
while(p2->topo!= NULL){
    push(p1,pop(p2));// passar os valores da pilha auxiliar para pilha1
}

return p1;

}