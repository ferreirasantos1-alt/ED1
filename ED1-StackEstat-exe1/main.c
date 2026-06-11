#include "inverte.h"
#include <stdio.h>
#include <string.h>

int main(){
    Stack *p1 = create();
    char palavra[max];
    char c;
    printf("Digite a frase:\n");
    fgets(palavra,max,stdin);

    for(int i = 0; i <strlen(palavra); i++){
        if(palavra[i] != ' ' &&  palavra[i] != '.'){
            push(p1,palavra[i]);
        }else{
            while(!Stack_is_empty(p1)){
                    pop(p1,&c);
                    printf("%c",c);
            }
            printf("%c",palavra[i]);
        }
    }

}