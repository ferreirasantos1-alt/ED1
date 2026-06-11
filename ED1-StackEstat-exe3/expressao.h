#ifndef EXPRESSAO_H
#define EXPRESSAO_H
#include <stdbool.h>
#define max 100

typedef struct stack Stack;

Stack *create();
bool Stack_is_full(Stack *);
bool Stack_is_empty(Stack *);
bool push(Stack *, char );
bool pop(Stack *, char *);

#endif