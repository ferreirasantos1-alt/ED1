#include "Pilhaworld.h"
#include <stdio.h>
#include <string.h>

int  main(){

    Stackdy *p1 = create_stack();
    int n,num;

    printf("Digite quantos digitos serao:\n");
    scanf("%d",&n);

    if(jogodosdigitos(n,p1)){
        printf("\n");
        printf("ED Stack World vencida ! Manda outra Rafael (sem vibecodar)");
    }else{
        printf("\n");
        printf("Sua pilha nao existe ! Pq eu fiz o codigo certo");
    }



}