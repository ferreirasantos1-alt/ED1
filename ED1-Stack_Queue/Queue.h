#ifndef QueueDY_H
#define QueueDY_H
#include <stdbool.h>
#include "Stack.h"


typedef struct no Tno;
typedef struct queuedy Queuedy;

Queuedy *create();
Tno *create_noy(int);

int empty(Queuedy *);
int full(Queuedy *);
int enqueue(Queuedy *, int);
int dequeue(Queuedy *, int *);
int head(Queuedy *,int *);
void imprimir(Queuedy *f);
bool inverte(Stackdy *p1);
bool exe_7(Stackdy *);

#endif