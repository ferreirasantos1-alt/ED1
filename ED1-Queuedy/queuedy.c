#include <stdio.h>
#include <stdlib.h>
#include "queuedy.h"

struct no{
    int info;
    struct no *prox;
};

struct queuedy{
    Tno *end;
    Tno *begin;
    int qty;
};

Queuedy *create(){
    Queuedy *nova = malloc(sizeof(Queuedy));

    if(nova == NULL) return NULL;

    nova->end = NULL;
    nova->begin = NULL;
    nova->qty = 0;

    return nova;
}
Tno *create_no(int info){
    Tno *novo = malloc(sizeof(Tno));

    if(novo == NULL) return NULL;

    novo->info = info;
    novo->prox = NULL;

    return novo;
}
int empty(Queuedy *f){
    if(f->end == NULL) return 1;

    return 0;
}
int enqueue(Queuedy *f, int info){
    if(f == NULL) return 0;

    Tno *novo = create_no(info);
    if(novo == NULL) return 0; 

    if(f->end == NULL){ 
        f->begin = novo;
        f->end = novo;
    } else {
        f->end->prox = novo;
        f->end = novo;
    }

    f->qty++;
    return 1;
}
int dequeue(Queuedy *f, int *info){
    if(f == NULL || empty(f)) return 0;

    Tno* oldbegin = f->begin;
    *info = oldbegin->info;

    f->begin = oldbegin->prox;

    if(f->begin == NULL){ 
        f->end = NULL;
    }

    free(oldbegin);
    f->qty--;

    return 1;
}
int head(Queuedy *f,int *info);

void imprimir(Queuedy *f){
    if(empty(f)) return;
    int x;

    Tno* aux = f->begin;

    for(int i = 0; i<=f->qty;i++){
        dequeue(f,&x);
        printf("%d",x);
    }
}