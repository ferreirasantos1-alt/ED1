#ifndef BIGINT_H
#define BIGINT_H
#include <stdbool.h>

typedef struct no Tno;
typedef struct listd Listd;

Listd *create_listd();
Tno *create_no(int info);
bool insert_in_end(Listd *, int);
bool insert_in_begin(Listd *, int);
Listd *soma_big(Listd *,Listd *);
void imprimir_reverse(Listd *);
void imprimir_normal(Listd *);

#endif