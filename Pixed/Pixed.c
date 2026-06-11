#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "Pixed.h"

typedef struct pixed{
    int id_orig;
    int id_dest;
    float valor;
}Pixed;

struct no{
    Pixed conta;
    struct no *prox;
};

struct queuedy{
    Tno *end;
    int qty;
    int tam;
};

Queuedy *create_q(int t){
    Queuedy *nova = malloc(sizeof(Queuedy));

    if(nova == NULL) return NULL;

    nova->end = NULL;
    nova->qty = 0;
    nova->tam = t;

    return nova;
}
Tno *create_no(Pixed *p){
    Tno *novo = malloc(sizeof(Tno));

    if(novo == NULL) return NULL;

    novo->conta = *p;
    novo->prox = NULL;

    return novo;
}
Pixed *create(int ido,int idd,float val){
    Pixed *nova = malloc(sizeof(Pixed));

    if(nova == NULL) return NULL;

    nova->id_orig = ido;
    nova->id_dest = idd;
    nova->valor = val;

    return nova;
}
int empty(Queuedy *f){
    if(f->end == NULL) return 1;

    return 0;
}
int enqueue(Queuedy *f, Pixed *p){
    if(f->qty == f->tam || f == NULL) return 0;

    Tno *novo = create_no(p);

    if(f->end == NULL){
        f->end = novo;
        novo->prox = novo;
    }else{
    novo->prox = f->end->prox;
    f->end->prox = novo;
    f->end = novo;
    }
    f->qty++;

    return 1;
}
int dequeue(Queuedy *f, Pixed *p){
    if(f == NULL || empty(f)) return 0;

    Tno *aux = f->end->prox;

    *p = aux->conta;

    if(aux == f->end){ 
        f->end = NULL;
    } else {
        f->end->prox = aux->prox;
    }
    free(aux);
    f->qty--;

    return 1;
}
bool BCC(int n){
    int ido, idd;
    float val;

    Queuedy *fila = create_q(n);
    Pixed aux;

    while(1){
        scanf("%d %d %f", &ido, &idd, &val);

        // condição de parada
        if(ido == 0 && idd == 0){
            while(!empty(fila)){
                dequeue(fila, &aux);
                printf("(%d, %d, %.2f),",
                       aux.id_orig,
                       aux.id_dest,
                       aux.valor);
            }
            printf("\n");
            break;
        }

        // se fila cheia → esvazia antes
        if(fila->qty == fila->tam){
            while(!empty(fila)){
                dequeue(fila, &aux);
                printf("(%d, %d, %.2f),",
                       aux.id_orig,
                       aux.id_dest,
                       aux.valor);
            }
            printf("\n");
        }

        // insere novo
        Pixed *novo = create(ido, idd, val);
        enqueue(fila, novo);
    }

    return true;
}
void imprimir(Queuedy *f){
    if(empty(f)) return;

    Tno* aux = f->end->prox;

    do{
        printf("(%d, %d, %.2f), ", aux->conta.id_orig,
        aux->conta.id_dest,aux->conta.valor);

        aux= aux->prox;

    }while(aux != f->end->prox);
}