#include "sbs.h"
#include <stdio.h>

int main(){
    char bi[max];

    printf("Digite a sequencia de binarios:\n");
    fgets(bi,max,stdin);

    List *lista = codificador(bi);

    imprimir(lista);
}
