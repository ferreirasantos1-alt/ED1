#ifndef PONTO_H
#define PONTO_H
#include <stdbool.h>

typedef struct ponto Ponto;

Ponto *criar_ponto(float x,float y);
bool deletar(Ponto *p);
void imprimir(Ponto *p);
bool copiar(Ponto *p,float *x, float *y);
bool modificar(Ponto *p, float *x, float *y);

#endif