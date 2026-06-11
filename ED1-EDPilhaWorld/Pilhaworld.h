#ifndef PILHAWORLD_H
#define PILHAWORLD_H
#include <stdbool.h>

typedef struct no TNo;
typedef struct stackdy Stackdy;
Stackdy *create_stack();
TNo *create_no(int);
bool Stackdy_push(Stackdy *, int);
bool Stackdy_pop(Stackdy *, int *);
bool Stackdy_head(Stackdy *, int *);
bool Stackdy_is_empty(Stackdy *);
void Stackdy_destroy(Stackdy *);
unsigned int Stack_len(Stackdy *);

bool jogodosdigitos(int, Stackdy *);
void printdojogo(Stackdy *);
void diferenca(Stackdy *, Stackdy *);
#endif