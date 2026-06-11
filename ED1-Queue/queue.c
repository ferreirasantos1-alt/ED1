#include <stdlib.h>
#include "queue.h"
#include <stdio.h>

struct queue{
    int tail,head,qty;
    int data[max];
};

Queue *create(){
    Queue *nova = malloc(sizeof(Queue));
    if(nova == NULL) return NULL;

    nova->tail = 0;
    nova->head = 0;
    nova->qty = 0;

    return nova;
}
int empty(Queue *f){
    if(f->qty == 0) return 1;

    return 0;
}
int full(Queue *f){
    if(f->qty == max) return 1;
    
    return 0;
}
int enqueue(Queue *f, int x){
    if(full(f)) return 0;

    f->data[f->tail] = x;
    f->tail = (f->tail+1)%max;
    f->qty++;

    return 1;
}
int dequeue(Queue *f,int *x){
    if(empty(f)) return 0;

    *x = f->data[f->head];
    f->head = (f->head+1)%max;
    f->qty--;

    return 1;
}
int head(Queue *f,int *x){
    if(empty(f)) return 0;
    *x = f->data[f->head];
    return 1;
}
bool reverso(Queue *f1){
    if(empty(f1)) return false;

    int aux[max],x,cont = 0;

    while(!empty(f1)){
        dequeue(f1,&x);
        aux[cont] = x;
        cont++;
    }

    for(int i = cont - 1; i>=0; i--){
        enqueue(f1,aux[i]);
    }

    return true;
}