#ifndef LISTDUP_H
#define LISTDUP_H
#include <stdbool.h>

typedef struct no Tno;
typedef struct listd Listd;

Listd *create_listd();
Tno *create_no(int info);
void imprimir_reverse(Listd *);
void imprimir_normal(Listd *);
bool Sortsd_List(Listd *, int);

#endif