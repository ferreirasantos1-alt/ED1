#include <stdio.h>
#include "fracao.h"
#include "fracao.c"

int main(){
    
Fracao *a = criate(1,2);
Fracao *b = criate(1,3);

Fracao *c = soma(a,b);
Fracao *d = multiplicar(a,b);

printf("%d/%d\n", c->x, c->y);
printf("%d/%d\n", d->x, d->y);

if(iguais(a,b)){
    printf("Sao iguais");
}else{
    printf("Sao diferentes");
}

}