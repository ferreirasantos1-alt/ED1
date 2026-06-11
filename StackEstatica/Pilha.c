#include "Pilha.h"
#include <stdio.h>
#include <stdlib.h>

#define max 10

struct pilha{

    int intem[max];
    int topo;

};

Pilha *Pilha_criar(){
    Pilha *nova = malloc(sizeof(Pilha));

    if(nova == NULL) return NULL;

    return nova;
}

void inicializar(Pilha *p){
    p->topo = -1; 
}

bool Pilha_vazia(Pilha *p){
    if(p->topo == -1) return true;

    return false;
}

bool Pilha_cheia(Pilha *p){
    if(p->topo == max-1) return true;

    return false;
}

bool push(Pilha *p, int x){

    if(Pilha_cheia(p) == true) return false;

    p->topo++;
    p->intem[p->topo] = x;

    return true;
}

int pop(Pilha *p, int *x){

    if(Pilha_vazia(p) == true)  return false;

    *x = p->intem[p->topo];
    p->topo--;

    return *x;
}

