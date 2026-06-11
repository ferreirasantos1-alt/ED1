#include "ListCirc.h"
#include <stdlib.h>
#include <stdio.h>

int main(){
    List *l1 = create_list();

    insert_in_end(l1,1);
    insert_in_end(l1,2);
    insert_in_end(l1,3);
    imprimir(l1);
    printf("\n");
    deleta_no(l1,1);
    imprimir(l1);

    return 0;
}