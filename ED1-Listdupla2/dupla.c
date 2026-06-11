#include <stdlib.h>
#include "dupla.h"
#include <stdio.h>

struct no{
    int info;
    struct no *prox;
    struct no *ant;
}; 

struct listd{
    Tno *inicio;
    Tno *fim;
};

Listd *create_listd(){
    Listd *nova = malloc(sizeof(Listd));

    if(nova != NULL){
        nova->inicio = NULL;
        nova->fim = NULL;
    }

    return nova;
}
Tno *create_no(int info){
    Tno *novo = malloc(sizeof(Tno));

    if(novo != NULL){
        novo->info = info;
        novo->prox = NULL;
        novo->ant = NULL;
    }

    return novo;
}
bool insert_in_end(Listd *l, int info){
    if(l == NULL) return false;

    Tno *novo = create_no(info);

    if(l->fim == NULL){
        l->inicio = novo;
    }else{
        Tno *aux = l->fim;
        novo->ant = aux;
        aux->prox = novo;
    }
    l->fim = novo;

    return true;
}
bool insert_in_begin(Listd *l,int info){
    if(l == NULL) return false;

    Tno *novo = create_no(info);

    if(l->inicio == NULL){
        l->fim = novo;
    }else{
        Tno *aux = l->inicio;
        novo->prox = l->inicio;
        aux->ant = novo;
    }
    l->inicio = novo;

    return true;
}
void imprimir_reverse(Listd *l){
    if(l == NULL) return;

    Tno *aux = l->fim;

    while(aux != NULL){
        printf("<-[%d]", aux->info);
        aux = aux->ant;
    }
}
void imprimir_normal(Listd *l){
    if(l == NULL) return;

    Tno *aux = l->inicio;

    while(aux != NULL){
        printf("[%d]->",aux->info);
        aux = aux->prox;
    }
}