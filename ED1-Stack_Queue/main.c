#include <stdio.h>
#include <stdlib.h>
#include "Queue.h"
#include "Stack.h"

int main(){
    Stackdy *p1 = create_stack();
    int x;
    
    exe_7(p1);

    while(!Stackdy_is_empty(p1)){
           Stackdy_pop(p1,&x);
            printf("%d, ",x);
    }

}