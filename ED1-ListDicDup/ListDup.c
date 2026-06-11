#include <stdlib.h>
#include "ListDup.h"
#include <stdio.h>

struct no{
    int info;
    struct no *prox;
    struct no *ant;
};

struct listd{
    Tno *inicio;
    Tno *fim;
    int qty;
};

Listd *create_listd(){
    Listd *nova = malloc(sizeof(Listd));

    if(nova == NULL) return NULL;

    nova->inicio = NULL;
    nova->fim = NULL;
    nova->qty = 0;

    return nova;
}

Tno *create_no(int info){
    Tno *novo = malloc(sizeof(Tno));

    if(novo == NULL) return NULL;

    novo->info = info;
    novo->prox = NULL;
    novo->ant = NULL;

    return novo;
}
bool insert_in_begin(Listd *lista, int info){
    if(lista == NULL) return false;

    Tno *novo = create_no(info);

    if(lista->inicio != NULL){
        novo->prox = lista->inicio;
        lista->inicio->ant = novo;
        lista->inicio = novo;
    }
    lista->inicio = novo;
    lista->qty++;

    return true;
}
bool insert_in_end(Listd *lista, int info){
    if(lista == NULL) return false;

    Tno *novo = create_no(info);

    if(lista->inicio == NULL){
        lista->inicio = novo;
    }else{
        Tno *aux = lista->inicio;

        while(aux->prox != NULL){
                aux = aux->prox;
        }
        novo->ant = aux;
        aux->prox = novo;
    }

    return true;
}
bool insert_in_mid(Listd *lista, int info){
    if(lista == NULL) return false;

    Tno *novo = create_no(info);

    if(lista->inicio == NULL){
        lista->inicio = novo;
    }else if(lista->inicio->info > novo->info){
        novo->prox = lista->inicio;
        lista->inicio->ant = novo;
        lista->inicio = novo;
    }else{
        Tno *aux = lista->inicio;
        
        while(aux->prox != NULL){
            if(aux->prox->info > novo->info){
                break;
            }
            aux = aux->prox;
        }

        novo->prox = aux->prox;
        novo->ant = aux;

        if(aux->prox != NULL){
            aux->prox->ant = novo;
        }
        aux->prox = novo;
    }
    return true;
}

void imprimir(Listd *lista){
    if(lista == NULL) return;

    Tno *aux = lista->inicio;

    while(aux != NULL){
        printf("%d",aux->info);
        aux = aux->prox;
    }
}
