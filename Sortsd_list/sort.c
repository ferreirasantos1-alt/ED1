#include "sort.h"
#include <stdlib.h>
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
bool Sortsd_List(Listd *l, int info){
    if(l == NULL) return false;

    Tno *novo = create_no(info);

    if(l->inicio == NULL){
        l->inicio = novo;
        l->fim = novo;
        return true;
    }
        
    Tno *aux = l->inicio;

    while(aux != NULL && aux->info < info){
        aux = aux->prox;
    }

    if(aux == l->inicio){
        novo->prox = l->inicio;
        l->inicio->ant = novo;
        l->inicio = novo;
    }else if(aux == NULL){
        novo->ant = l->fim;
        l->fim->prox = novo;
        l->fim = novo;
    }else{
        novo->prox = aux;
        novo->ant = aux->ant;
        aux->ant->prox = novo;
        aux->ant = novo;
    }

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
    printf("NULL");
}
