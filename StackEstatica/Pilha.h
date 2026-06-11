#ifndef PILHA_H
#define PILHA_H
#include <stdbool.h>

typedef struct pilha Pilha;

Pilha *Pilha_criar();
void inicializar(Pilha *);
bool Pilha_vazia(Pilha *);
bool Pilha_cheia(Pilha *);
bool push(Pilha *,int);
int pop(Pilha *, int *);

#endif