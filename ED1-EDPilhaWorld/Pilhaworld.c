#include "Pilhaworld.h"
#include <stdlib.h>
#include <stdio.h>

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
bool jogodosdigitos(int n, Stackdy *p1){
    if(p1 == NULL) return false;

    int num,cont=0;
    Stackdy *p2 = create_stack();

    for(int i = 1; i <= n; i++){
        printf("Digite o elemento de numero %d:\n",i);
        scanf("%d",&num);
        Stackdy_push(p1,num);
    }

    do{
        while(Stackdy_pop(p1,&num)){
            Stackdy_push(p2,num);
        }

        printf("\n");
        printdojogo(p2);
        diferenca(p1,p2);
        cont++;

    }while(cont != n);

    return true;
}

void printdojogo(Stackdy *p){
    TNo *aux = p->topo;

    while(aux != NULL){
            printf("%d ", aux->info);
            aux = aux->prox;
    }
}

void diferenca(Stackdy *p1, Stackdy *p2){

    int temp1,temp2,dif;

    Stackdy_pop(p2,&temp1);

    while(Stackdy_pop(p2,&temp2)){
                dif = abs(temp1-temp2);
                Stackdy_push(p1,dif);
                temp1 = temp2;
    }
}
