#include "Stack.h"
#include <stdlib.h>

struct no{
    int info;
    struct no *prox;
};
struct stackdy{
    TNo *topo;
    unsigned int qty;
};
Stackdy *create_stack(){
    Stackdy *nova = malloc(sizeof(Stackdy));
    if(nova == NULL) return NULL;

    nova->topo = NULL;
    nova->qty = 0;

    return nova;
}
TNo *create_no(int info){
    TNo *novo = malloc(sizeof(TNo));

    if(novo == NULL) return NULL;

    novo->info = info;
    novo->prox = NULL;

    return novo;
}
bool Stackdy_push(Stackdy *p, int info){
    if(p == NULL) return false;

    TNo *novo = create_no(info);

    novo->prox = p->topo;
    p->topo = novo;
    p->qty++;

    return true;
}
bool Stackdy_pop(Stackdy *p, int *info){
    if(p == NULL || p->topo == NULL) return false;

    *info = p->topo->info;
    TNo *aux = p->topo;
    p->topo = p->topo->prox;
    free(aux);
    p->qty--;

    return true;
}
bool Stackdy_head(Stackdy *p, int *info){
    if(p == NULL || p->topo == NULL) return false;

    *info = p->topo->info;

    return true;
}
bool Stackdy_is_empty(Stackdy *p){
    if(p->topo == NULL) return true;

    return false;
}
void Stackdy_destroy(Stackdy *p){
    int temp;

    while(Stackdy_pop(p,&temp));
    free(p);
}
unsigned int Stack_len(Stackdy *p){
    return p->qty;
}