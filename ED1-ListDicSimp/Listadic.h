#ifndef LISTADIC_H
#define LISTADIC_H
#include <stdbool.h>

typedef struct no Tno;
typedef struct list List;

List *create_list();
Tno *create_no(int);
bool insert_in_begin(List *,int);
bool insert_in_end(List *, int);
bool insert_in_mid(List *, int);
bool busca(List *,int);
bool remove_no(List *, int);
bool  delete_list(List *);
List *concatenar(List*, List *);
List *concatenar2(List *, List *);
List *concatenar3(List *, List *);
bool remove_osn(List *, int);
bool busca_pos_val(List *, int *, int *);
List *pares(List *);
List *sem_repetido(List *);
bool  insert_pp(List *,int);
void imprimir(List *);

#endif