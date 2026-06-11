#ifndef PALINDROMO_H
#define PALINDROMO_H
#include <stdbool.h>
#define max 100

typedef struct stack Stack;

Stack *create();
bool Stack_is_full(Stack *);
bool Stack_is_empty(Stack *);
bool push(Stack *, char );
bool pop(Stack *, char *);
bool palindromo(Stack *,char []);
#endif