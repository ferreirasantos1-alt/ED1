#include "Edcarlos.h"
#include <stdio.h>

int main(){
    Stack *p1 = create_stack();
    Stack *p2 = create_stack();

    if(!Edcarlos(p1,p2)){
        imprimir_main(p2);
        printf("Underflow");
    }

    printf("\nManda outro Rafael !");
}