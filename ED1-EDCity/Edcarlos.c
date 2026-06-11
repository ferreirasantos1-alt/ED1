#include "EDcarlos.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stack{
    char ele[max];
    int topo;
    int id;
};

Stack *create_stack(){
    Stack *nova = malloc(sizeof(Stack));
    if(nova == NULL) return NULL;

    nova->topo = -1;
    nova->id = -1;

    return nova;
}
bool pop(Stack *p, int *info){
    if(vazia(p))return false;

    *info = p->ele[p->topo];
    p->topo--;
    p->id--;

    return true;
}
bool push(Stack *p, int info){
    if(cheia(p)) return false;
    p->topo++;
    p->ele[p->topo] = info;
    p->id++;

    return true;
}
bool vazia(Stack *p){
    if(p->topo == -1) return true;

    return false;
}
bool cheia(Stack *p){
    if(p->topo == max-1) return true;

    return false;
}
bool Edcarlos(Stack *p1, Stack *p2){
    int n,d,x;
    char c;


    do{
        scanf(" %c %d",&c,&d);

        if(c == 'i' || c == 'I'){
            if(push(p1,d)){
            }else{
                printf("\nOverflow\n");
            }
        }
        
        if(c == 'r' || c == 'R'){
            do{
                if(pop(p1,&n)){
                    push(p2,n);
                }else{
                    return false;
                }

            }while(n != d);
            imprimir_invertido(p2);
            pop(p2,&x);

        }

    }while(c != 0 && d != 0);
    return true;
}

void imprimir_invertido(Stack *p){
    if(vazia(p)) return;
    for(int i = 0; i<=p->id;i++){
        printf("%d,",p->ele[i]);
    }
    printf("\n");
}
void imprimir_main(Stack *p){
    if(vazia(p)) return;
    for(int i = 0; i<=p->id;i++){
        printf("%d,",p->ele[i]);
    }
}