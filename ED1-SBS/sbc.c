#include "sbs.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

struct no{
    int qty;
    char b;
    struct no *prox;
};

struct list{
    Tno *inicio;
    int qtd;
};

Tno *create_no(int qty,char b){

    Tno *novo = malloc(sizeof(Tno));

    if(novo == NULL) return NULL;

    novo->qty = qty;
    novo->b = b;
    novo->prox = NULL;

    return novo;
}
List *create_list(){
    List *nova = malloc(sizeof(List));

    if(nova == NULL) return NULL;

    nova->inicio = NULL;
    nova->qtd = 0;

    return nova;
}
bool insert_in_end(List *l,int qty,char b){
    if(l == NULL) return false;

    Tno *novo = create_no(qty,b);

    if(l->inicio == NULL){
        l->inicio = novo;
    }else{
        Tno *aux = l->inicio;

        while(aux->prox != NULL){
            aux = aux->prox;
        }
        aux->prox = novo;
    }
    l->qtd++;

    return true;
}
List *codificador(char bi[max]){

    int cont1 = 0;
    int cont0 = 0;
    int i;

    List *l = create_list();

    for(i = (cont1 + cont0); i<strlen(bi); i++){

        int b = bi[i];

        if(bi[i] == '1'){
            cont1=0;
            while(bi[i] == '1'){
                cont1++;
                i++;
            }
            i--;
            insert_in_end(l,cont1,b);
        }else{
            cont0 = 0;
            while(bi[i] == '0'){
                cont0++;
                i++;
            }
            i--;
            insert_in_end(l,cont0,b);
        }
    }
    return l;
}
bool decodificador(List *lista){



}
void imprimir(List *l){
    if(l == NULL || l->inicio == NULL ) return;

    Tno *aux = l->inicio;
    printf("  %d\n",l->qtd);

    while(aux != NULL){
        printf("[%d,%c]\n",aux->qty,aux->b);
        aux = aux->prox;
    }
}