#include <stdlib.h>
#include "big.h"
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
        printf("[%c]->",aux->info);
        aux = aux->prox;
    }
    printf("NULL");
}
Listd *soma_big(Listd *l1,Listd *l2){
    if(l1 == NULL || l2 == NULL) return NULL;

    Listd *l3 = create_listd();
    int flag = 0;

    Tno *aux1 = l1->fim;
    Tno *aux2 = l2->fim;

    while(aux1 != NULL || aux2 != NULL || flag > 0){
        
        int d1 = 0;
        int d2 = 0;

        if (aux1 != NULL) {
            d1 = aux1->info - '0';
            aux1 = aux1->ant;
        }

        if (aux2 != NULL) {
            d2 = aux2->info - '0';
            aux2 = aux2->ant;
        }
        int soma = d1 + d2 + flag;

        int resultado = soma % 10;

        flag = soma / 10;       

        insert_in_begin(l3,resultado + '0');
    }
    return l3;
}