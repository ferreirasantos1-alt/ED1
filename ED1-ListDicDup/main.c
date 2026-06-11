#include "ListDup.h"
#include <stdio.h>

int main(){
    Listd *lista1 = create_listd();

    imprimir(lista1);
    insert_in_mid(lista1,2);
    insert_in_mid(lista1,1);
    insert_in_mid(lista1,3);
    imprimir(lista1);

}