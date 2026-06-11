#include "Pilha.h"
#include <stdio.h>

int main(){

    Pilha *p = Pilha_criar();
    inicializar(p);

    push(p,1);
    push(p,2);
    int temp;
    int y = pop(p,&temp);
    printf("\n");
    printf("%d",y);
    push(p,3);
    int z = pop(p,&temp);
    printf("\n");
    printf("%d",z);
    
}