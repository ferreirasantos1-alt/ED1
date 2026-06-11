#include "StackDy.h"
#include <stdlib.h>
#include <stdio.h>

int main(){
    Stackdy *p1 = create_stack();
    Stackdy *p2 = create_stack();

    Stackdy_push(p1,1);
    Stackdy_push(p1,2);
    Stackdy_push(p2,1);
    Stackdy_push(p2,2);
    Stackdy_push(p2,2);
    
    if(iguais(p1,p2)){
        printf("Sao iguais");
    }else{
        printf("Nao sao iguais");
    }
}
