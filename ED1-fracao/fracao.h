#ifndef FRACAO_H
#define FRACAO_H
#include <stdbool.h>

typedef struct fracao Fracao;

Fracao *criate(int,int);
Fracao *soma(Fracao *, Fracao *);
Fracao *multiplicar(Fracao *m, Fracao *n);
bool iguais(Fracao *m, Fracao *n);

#endif