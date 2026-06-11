#include "conjunto.h"
#include <stdlib.h>
#include <stdio.h>

struct conjunto{
    int ele_qtd;
    int *elementos;
    int cap;
};

Conj *create_vazio(int capacidade){
    Conj *novo = malloc(sizeof(Conj));

    if(novo == NULL) return NULL;

    novo->ele_qtd = 0;
    novo->cap = capacidade;
    novo->elementos = calloc(capacidade,sizeof(Conj));
    
    return novo;
}

bool insercao(Conj *c,int x){
    if(c == NULL || c->cap == c->ele_qtd) return false;


    for(int i = 0; i < c->ele_qtd; i++){
        if(c->elementos[i] == x) return false;
    }
    c->elementos[c->ele_qtd] = x;
    c->ele_qtd++;

    return true;
}

bool remocao(Conj *c, int x){

    if(c == NULL) return false;

    for(int i = 0; i < c->ele_qtd; i++){
        if(c->elementos[i] == x){
            for(int j = i; j < c->ele_qtd - 1; j++){
                c->elementos[j] = c->elementos[j+1];
            }
            c->ele_qtd--;
            return true;
        }
    }
    return false;
}

Conj *interseccao(Conj*A,Conj*B){
    if(A == NULL || B == NULL) return NULL;
    Conj *C;

    if(A->cap > B->cap){
        C = create_vazio(A->cap);
    }else{
        C = create_vazio(B->cap);
    }

    for(int i = 0; i < A->ele_qtd; i++){
        for(int j =0; j< B->ele_qtd; j++){
            if(A->elementos[i] == B->elementos[j]){
               insercao(C,A->elementos[i]);
            }
        }
    }
    return C;
}

Conj *diferenca(Conj *A,Conj *B){

    if(A == NULL || B == NULL) return NULL;

    Conj *C;

    if(A->cap > B->cap){
        C = create_vazio(A->cap);
    }else{
        C = create_vazio(B->cap);
    }

    for(int i = 0; i < A->ele_qtd; i++){

        int flag = 0;

        for(int j =0; j< B->ele_qtd; j++){
             if(A->elementos[i] == B->elementos[j]){
                flag = 1;
                break;
             }else{
                flag = 0;
             }
        }
        if(flag == 0){
            insercao(C,A->elementos[i]);
        }
    }
    return C;
}

Conj *uniao(Conj *A,Conj *B){
    if(A == NULL || B == NULL) return NULL;

    Conj *C = create_vazio(A->ele_qtd + B->ele_qtd);

    for(int i = 0; i< A->ele_qtd; i++){
        insercao(C,A->elementos[i]);
    }

    for(int i = 0; i< B->ele_qtd; i++){
        insercao(C,B->elementos[i]);
    }
    return C;
}

int maior(Conj *X){
    if(X == NULL) return 0;

    int maior = 0;

    for(int i = 0; i < X->ele_qtd; i++){
        if(X->elementos[i] > maior){
            maior = X->elementos[i];
        }
    }

    return maior;
}

int menor(Conj *X){
    if(X == NULL) return 0;

    int menor = X->elementos[0];

    for(int i = 0; i < X->ele_qtd; i++){
        if(X->elementos[i] < menor){
            menor = X->elementos[i];
        }
    }

    return menor;
}

bool iguais(Conj *A, Conj *B){

    if(A == NULL || B == NULL) return false;

    for(int i = 0; i < A->ele_qtd; i++){
        int flag = 0;
        for(int j = 0; j < B->ele_qtd; j++){
            if(A->elementos[i] == B->elementos[j]){
                flag = 1;
                break;
            }
        }
        if(flag == 0) return false;
    }
    return true;
}

int tamanho(Conj *X){
    return X->ele_qtd;
}

bool conj_vazio(Conj *X){
    if(X->ele_qtd == 0) return true;

    return false;
}

void imprimir(Conj *X){

    if(X == NULL) return;

    for(int i = 0; i<X->ele_qtd; i++){
        if( i == 0){
            printf(" X = {%d,",X->elementos[0]);
        }else if(i == X->ele_qtd - 1){
            printf("%d}",X->elementos[X->ele_qtd-1]);
        }else{
            printf("%d,",X->elementos[i]);
        }
    }
}

