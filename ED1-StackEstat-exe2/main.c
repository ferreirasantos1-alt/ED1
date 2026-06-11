#include "palindromo.h"
#include <stdio.h>
#include <string.h>

int main(){
    Stack *p1 = create();
    char palavra[max];

    printf("digite a palavra:\n");
    fgets(palavra,max,stdin);


    if(palindromo(p1,palavra)){
        printf("esta palavra eh um palindromo");
    }else{
        printf("Nao eh um palindromo");
    }
}