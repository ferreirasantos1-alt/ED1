#include "inverte.h"
#include <stdlib.h>

struct stack{
    char frase[max];
    int topo,qty;
};

Stack *create(){
    Stack *nova = malloc(sizeof(Stack));

    if(nova == NULL) return NULL;

    nova->topo = -1;
    nova->qty = 0;

    return nova;
}

bool Stack_is_full(Stack *p){
    if(p->topo == max-1) return true;

    return false;
}

bool Stack_is_empty(Stack *p){
    if(p->topo == -1) return true;

    return false;
}

bool push(Stack *p, char c){
    if(Stack_is_full(p) || p == NULL) return false;

    p->topo++;
    p->frase[p->topo] = c;
    p->qty++;

    return true;
}

bool pop(Stack *p, char *c){
    if(Stack_is_empty(p) || p == NULL) return false;

    *c = p->frase[p->topo];
    p->topo--;
    p->qty--;

    return true;
}