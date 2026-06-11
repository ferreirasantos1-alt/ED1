#include <stdio.h>
#include "ponto.h"
#include <stdlib.h>

struct ponto{
    float x,y;
};

Ponto *criar_ponto(float x, float y){

    Ponto *novo = malloc(sizeof(Ponto));
    
    if(novo == NULL) return NULL;

    novo->x = x;
    novo->y = y;

    return novo;
}
bool deletar(Ponto *p){

    if(p == NULL) return false;

    free(p);

    return true;
}
void imprimir(Ponto *p){
    if(p ==  NULL) return false;

    printf("%.2f,%.2f",p->x,p->y);
}
bool copiar(Ponto *p,float *x, float *y){
    if(x == NULL || y == NULL || p == NULL) return false;

    *x = p->x;
    *y = p->y;

    return true;
}
bool modificar(Ponto *p, float x, float y){
    
    if(p == NULL) return false;

    p->x = x;
    p->y = y;

    return true;
}