#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

int main(){
    Queue *f1 = create();

    enqueue(f1,1);
    enqueue(f1,2);
    enqueue(f1,3);
    enqueue(f1,4);
    enqueue(f1,5);

    reverso(f1);

    int x;

    dequeue(f1,&x);
    printf("%d\n",x);
    dequeue(f1,&x);
    printf("%d\n",x);
    dequeue(f1,&x);
    printf("%d\n",x);
    dequeue(f1,&x);
    printf("%d\n",x);
    dequeue(f1,&x);
    printf("%d\n",x);

   
   
}