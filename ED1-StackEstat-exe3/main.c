#include "expressao.h"
#include <stdio.h>
#include <string.h>

int main(){
    Stack *p = create();
    char expressao[max],s;
    int cont1 = 0,cont2 = 0;

    printf("Digite a expressao:\n");
    fgets(expressao,max,stdin);

    for(int i = 0;i<strlen(expressao);i++){
        if(expressao[i] == '(' || expressao[i] == ')'){
            push(p,expressao[i]);
        }
    }

    while(!Stack_is_empty(p)){
            pop(p,&s);
            if(s == ')'){
                cont1++;
            }else{
                cont2++;
            }
    }

    if(cont1 == cont2){
        printf("correto");
    }else{
        printf("incorreto");
    }

    return 0;
}