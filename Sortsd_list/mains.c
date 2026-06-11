#include <stdio.h>
#include "sort.h"
#include <stdlib.h>

int main(){
    Listd *l1 = create_listd();

    Sortsd_List(l1,1);
    Sortsd_List(l1,6);
    Sortsd_List(l1,4);
    Sortsd_List(l1,0);
    imprimir_normal(l1);

}