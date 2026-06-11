#ifndef LIST_H
#define LIST_H

#include <stdbool.h>
#define max 10000

typedef struct no Tno;
typedef struct list List;

Tno *create_no(int,char);
List *create_list();
bool insert_in_end(List *,int,char);
List *codificador(char *bi);
bool decodificador(List *);
void imprimir(List *);

#endif