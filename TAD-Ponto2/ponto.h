#ifndef PONTO_H
#define PONTO_H
#include <stdbool.h>

typedef struct ponto Ponto;

Ponto *criar(float,float);
void imprimir(Ponto *);
bool deletar(Ponto *);
bool copiar(Ponto *, float *,float *);
bool modificar(Ponto *, float* ,float* );
float euclidiana(Ponto *, Ponto *);

#endif