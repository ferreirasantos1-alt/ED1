#include "ListaDic.h"
#include <stdio.h>

int main(){
    List *lista1 = create_list();
    List *lista2 = create_list();

    insert_pp(lista1,1);
    insert_pp(lista1,2);
    insert_pp(lista1,3);
    
    imprimir(lista1);
}