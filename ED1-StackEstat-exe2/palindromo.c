#include "palindromo.h"
#include <stdlib.h>
#include <string.h>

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
bool palindromo(Stack *p,char palavra[]){
    if(p == NULL) return false;
    char c;

    for(int i = 0; i <strlen(palavra);i++){
        push(p,palavra[i]);
    }

    for(int i = 0;i<strlen(palavra);i++){
        pop(p,&c);
        if(c != palavra[i]) return false;
    }
    return true;
}