#include <stdlib.h>
#include "ed.h"
#include <stdio.h.>

struct no{
    int info;
    struct no *prox;
};
struct listc{
    Tno *inicio;
    int qty;
};

Listc *create_listc(){
    Listc *nova = malloc(sizeof(Listc));

    if(nova != NULL){
        nova->inicio = NULL;
        nova->qty = 0;
    }

    return nova;

}
Tno *create_no(int info){
    Tno *novo = malloc(sizeof(Tno));

    if(novo != NULL){
        novo->info = info;
        novo->prox = NULL;
    }

    return novo;
}
bool insert_in_end(Listc *l, int info){
    if(l == NULL) return false;

    Tno *novo = create_no(info);

    if(l->inicio == NULL){
        l->inicio = novo;
    }else{
        Tno *aux = l->inicio;
        while(aux->prox != l->inicio){
             aux = aux->prox;
        }
        aux->prox = novo;
    }
    novo->prox = l->inicio;

    return true;
}
bool insert_in_mid(Listc *, int);
bool insert_in_begin(Listc *l, int info){
    if(l == NULL) return false;

    Tno *novo = create_no(info);

    if(l->inicio == NULL){
        l->inicio = novo;
    }else{
        Tno *aux = l->inicio;
        while(aux->prox != l->inicio){
            aux = aux->prox;
        }
        aux->prox = novo;
        novo->prox = l->inicio;
        l->inicio = novo;
    }

    return true;
}
void TCList_circ_n_delete(Listc * lista, int moeda){
    Tno* aux = lista->inicio;
    //Vamos parar em um anterior ao que sera excluido
    for(int i=1; i<moeda; i++)
        aux = aux->prox;
    
    //Excluir o aux->prox
    Tno* excluir = aux->prox;
    //Ligando o prox no prox do no a ser excluido
    aux->prox = excluir->prox;
    free(excluir);
    lista->qty--;
    //Mudando o inicio da lista
    lista->inicio = aux->prox;
    //printf("Vou excluir o %d\n", aux->prox->info);
}
/**
 * Política de inserção no fim da lista;
 * @return true|false caso não possa inserir na lista
 */

void imprimir(Listc *l){
    if(l == NULL) return;

    Tno *aux = l->inicio;

    do{
        printf("[%d]->",aux->info);
        aux = aux->prox;
    }while(aux != l->inicio);
}