#ifndef EDCARLOS_H
#define EDCARLOS_H
#define max 10
#include <stdbool.h>

typedef struct stack Stack;

Stack *create_stack();
bool pop(Stack *, int*);
bool push(Stack *, int);
bool vazia(Stack *);
bool cheia(Stack *);
bool Edcarlos(Stack *, Stack *);
void imprimir_invertido(Stack *p);
void imprimir_main(Stack *);
#endif