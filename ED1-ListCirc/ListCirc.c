#include "ListCirc.h"
#include <stdlib.h>
#include <stdio.h>


struct no{
    int info;
    struct no *prox;
};

struct list{
    Tno *inicio;
    int qtd;
};

List *create_list(){
    List *nova = malloc(sizeof(List));

    if(nova == NULL) return NULL;

    nova->inicio = NULL;
    nova->qtd = 0;

    return nova;
}
Tno *create_no(int info){

    Tno *novo = malloc(sizeof(Tno));

    if(novo == NULL) return NULL;

    novo->info = info;
    novo->prox = NULL;

    return novo;
}
bool insert_in_end(List *lista, int info){
    if(lista == NULL) return false;

    Tno *novo = create_no(info);

    if(lista->inicio == NULL){
        lista->inicio = novo;
    }else{
        Tno *aux = lista->inicio;

        while(aux->prox != lista->inicio){
                aux = aux->prox;
        }
        aux->prox = novo;
    }
    novo->prox = lista->inicio;

    return true;
}void imprimir(List *lista){
    if(lista == NULL) return;

    Tno *aux = lista->inicio;

    do{
        printf("[%d]->",aux->info);
        aux = aux->prox;
    }while(aux != lista->inicio);

}
bool deleta_no(List *l,int info){
    if(l == NULL || l->inicio == NULL) return false;

    Tno *aux = l->inicio;

    if(aux->info == info){
        l->inicio = aux->prox;
        free(aux);
    }else{
        while(aux->prox != l->inicio){
            if(aux->prox->info == info){
                Tno *aux2 = aux->prox;
                aux->prox = aux->prox->prox;
                free(aux2);
                return true;
            }
            aux = aux->prox;
        }
        return false;
    }
    return true;
}