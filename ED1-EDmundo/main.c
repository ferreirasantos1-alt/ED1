#include "ed.h"
#include <stdio.h>
#include <stdlib.h>

int main(){

    Listc *l1 = create_listc();

    insert_in_end(l1,1);
    insert_in_end(l1,2);
    insert_in_end(l1,3);
    insert_in_begin(l1,5);
    imprimir(l1);

    return 0;
}