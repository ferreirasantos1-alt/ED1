#ifndef EDMUNDO_H
#define EDMUNDO_H
#include <stdbool.h>

typedef struct no Tno;
typedef struct listc Listc;

Listc *create_listc();
Tno *create_no(int info);
bool insert_in_end(Listc *, int);
bool insert_in_mid(Listc *, int);
bool insert_in_begin(Listc *, int);
bool deleta_no(Listc *, int);
void imprimir(Listc *);

void TCList_circ_n_delete(Listc *, int);

void TCList_print(Listc *);

unsigned int TCList_get_qty(Listc *);

bool TCList_get_inicio_info(Listc *, int*);

#endif