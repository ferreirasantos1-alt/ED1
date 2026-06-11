#ifndef QUEUE_H
#define QUEUE_H
#define max 10
#include <stdbool.h>

typedef struct queue Queue;

Queue *create();
int empty(Queue *);
int full(Queue *);
int enqueue(Queue *, int);
int dequeue(Queue *, int *);
int head(Queue *,int *);
void imprimir(Queue *f);
bool reverso(Queue *);

#endif