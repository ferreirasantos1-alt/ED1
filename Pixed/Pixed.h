#ifndef QueueDY_H
#define QueueDY_H
#include <stdbool.h>

typedef struct no Tno;
typedef struct queuedy Queuedy;
typedef struct pixed Pixed;

Queuedy *create_q(int);
Tno *create_no(Pixed *);
Pixed *create(int,int,float);
int empty(Queuedy *);
int full(Queuedy *);
int enqueue(Queuedy *, Pixed *);
int dequeue(Queuedy *, Pixed *);
bool BCC(int);
void imprimir(Queuedy *f);



#endif