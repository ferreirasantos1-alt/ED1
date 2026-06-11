#include <stdlib.h>
#include "big.h"
#include <stdio.h>
#include <string.h>

int main(){

    Listd *l1 = create_listd();
    Listd *l2 = create_listd();
    char bigint[4096];

    fgets(bigint,4096,stdin);

    int tam = strlen(bigint);
    if (tam > 0 && bigint[tam - 1] == '\n') {
        bigint[tam - 1] = '\0';
        tam--; 
    }

    for(int i = 0;i<strlen(bigint); i++){
        insert_in_end(l1,bigint[i]);
    }

    fgets(bigint,4096,stdin);

    tam = strlen(bigint);
    if (tam > 0 && bigint[tam - 1] == '\n') {
        bigint[tam - 1] = '\0';
        tam--; 
    }
    
    for(int i = 0;i<strlen(bigint); i++){
        insert_in_end(l2,bigint[i]);
    }

    imprimir_normal(l1);
    printf("\n");
    imprimir_normal(l2);
    printf("\n");

    Listd *l3 = soma_big(l1,l2);
    imprimir_normal(l3);
    return 0;
}