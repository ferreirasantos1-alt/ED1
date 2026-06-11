#include <stdlib.h>
#include "fracao.h"
#include <stdio.h>

struct fracao{
    int x,y;
};

Fracao *criate(int x,int y){
    Fracao *nova = malloc(sizeof(Fracao));

    if(nova == NULL) return NULL;

    nova->x = x;
    nova->y = y;

    return nova;
}

Fracao *soma (Fracao *m, Fracao *n){
    int d,q,p,r;

    if(m == NULL || n == NULL) return NULL;

    Fracao *soma = malloc(sizeof(Fracao));

    if(soma == NULL) return NULL;

    if(m->y == n->y){
        d = m->x + n->x;
        soma->x = d;
        soma->y = m->y;

        return soma;
    }

    q = m->y * n->x;
    p = m->x * n->y;
    r = m->y * m->x;
    soma-> x = p+r;
    soma->y = q;

    return soma;

}

Fracao *multiplicar(Fracao *m, Fracao *n){
    if(m == NULL || n == NULL) return NULL;

    Fracao *mult = malloc(sizeof(Fracao));

    if(mult == NULL) return NULL;

    mult->x = m->x * n->x;
    mult->y = n->y * m->y;

    return mult;
}

bool iguais(Fracao *m, Fracao *n){
     if(m == NULL || n == NULL) return false;

    float p,r;

    p = m->x * n->y;
    r = m->y * n->x;

    if(p == r){
        return true;
    }
    return false;
}