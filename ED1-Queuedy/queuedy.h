#ifndef QueueDY_H
#define QueueDY_H


typedef struct no Tno;
typedef struct queuedy Queuedy;

Queuedy *create();
Tno *create_no(int);

int empty(Queuedy *);
int full(Queuedy *);
int enqueue(Queuedy *, int);
int dequeue(Queuedy *, int *);
int head(Queuedy *,int *);
void imprimir(Queuedy *f);



#endif