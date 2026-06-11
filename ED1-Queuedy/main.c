#include <stdio.h>
#include <stdlib.h>
#include "queuedy.h"

int main(){
    Queuedy *f1 = create();
    Queuedy *f2 = create();
    int x = -1;

    while(1){

        printf("Digite o numero ");
        scanf("%d",&x);

        if(x != 0){
            enqueue(f1,x);
        }else{
            printf("Fim da insercao !\n");
            break;
        }

    }

    while(!empty(f1)){
        dequeue(f1,&x);

        if(x>0){
            enqueue(f2,x);
        }
    }

    while(!empty(f2)){
        dequeue(f2,&x);
        printf("%d\n",x);
    }

    return 0;
}