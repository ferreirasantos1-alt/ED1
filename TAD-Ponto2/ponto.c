#include "ponto.h"
#include <stdlib.h>
#include <stdio.h>

struct ponto{
    float x,y;
};

Ponto *criar(float x,float y){
    Ponto *nova = malloc(sizeof(Ponto));

    if(nova == NULL) return NULL;

    nova->x = x;
    nova->y = y;

    return nova;
}

void imprimir(Ponto *p){
    if(p == NULL) return;

    printf("%.2f,%.2f",p->x,p->y);
}
bool deletar(Ponto *p){
    if(p == NULL) return false;

    free(p);

    return true;
}
bool copiar(Ponto *p, float *x,float *y){
    if(p == NULL) return false;

    *x = p->x;
    *y = p->y;

    return true;
}
bool modificar(Ponto *p, float *x,float *y){
    if(p == NULL) return false;

    p->x = *x;
    p->y = *y;

    return true;
}
float euclidiana(Ponto *p1, Ponto *p2){
    if(p1 == NULL || p2 == NULL) return -1.0;

    float dx = p1->x - p2->x;
    float dy = p1->y - p2->y;

    return sqrt(dx * dx + dy *dy);
}