#ifndef LISTCIRC_H
#define LISTCIRC_H

#include <stdbool.h>

typedef struct no Tno;
typedef struct list List;

List *create_list();
Tno *create_no(int);
bool insert_in_end(List *, int );
bool deleta_no(List *, int);
void imprimir(List *);

#endif
