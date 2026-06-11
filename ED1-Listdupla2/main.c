#include <stdio.h>
#include "dupla.h"
#include <stdlib.h>

int main(){
    Listd *l1 = create_listd();

    insert_in_end(l1,1);
    insert_in_end(l1,2);
    insert_in_end(l1,3);
    imprimir_normal(l1);
    printf("\n");
    imprimir_reverse(l1);

}