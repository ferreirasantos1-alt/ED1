#ifndef CONJUNTO_H
#define CONJUNTO_H
#include <stdbool.h>


typedef struct conjunto Conj;

Conj *create_vazio(int);
Conj *interseccao(Conj*,Conj*);
Conj *diferenca(Conj*,Conj*);
Conj *uniao(Conj*,Conj*);
int maior(Conj *);
int tamanho(Conj *);
int menor(Conj *);
bool insercao(Conj *,int);
bool remocao(Conj *,int);
bool iguais(Conj *,Conj *);
bool conj_vazio(Conj *);
void imprimir(Conj *);

#endif