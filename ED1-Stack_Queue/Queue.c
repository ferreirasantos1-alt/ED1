#include <stdio.h>
#include <stdlib.h>
#include "Queue.h"
#include "Stack.h"
#include <stdbool.h>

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
Tno *create_noy(int info){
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
bool inverte(Stackdy *p1){
    if(p1 == NULL) return false;

    Queuedy *f1 = create();
    int x;

    while(!Stackdy_is_empty(p1)){
            Stackdy_pop(p1,&x);
            enqueue(f1,x);
    }

    while(!empty(f1)){
            dequeue(f1,&x);
            Stackdy_push(p1,x);
    }

    return true;

}
bool exe_7(Stackdy *p){

    Queuedy *fp = create();
    Queuedy *fi = create();

    int x,y,cont1=0,cont2=0;

    do{
        printf("Digite o numero:");
        scanf("%d",&x);

        if(x == 0){
            break;
        }

        if(x % 2 == 0){
            enqueue(fp,x);
        }else{
            enqueue(fi,x);
        }

    }while(x != 0);

    while(!empty(fp) || !empty(fi)){
            dequeue(fi,&x);
            dequeue(fp,&y);

            if(x>0){
                Stackdy_push(p,x);
            }else{
                Stackdy_pop(p,&x);
            }

            if(y>0){
                Stackdy_push(p,y);
            }else{
                Stackdy_pop(p,&y);
            }
    }

    return true;
}

void imprimir(Queuedy *f){
    if(empty(f)) return;
    int x;

    Tno* aux = f->begin;

    for(int i = 0; i<=f->qty;i++){
        dequeue(f,&x);
        printf("%d",x);
    }
}