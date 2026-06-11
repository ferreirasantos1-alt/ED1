#include "Listadic.h"
#include <stdlib.h>
#include <stdio.h>

struct no{
    int info;
    struct no *prox;
};
struct list{
    Tno *inicio;
};
List *create_list(){
    List *nova = malloc(sizeof(List));

    if(nova == NULL) return NULL;

    nova->inicio = NULL;

    return nova;
}
Tno *create_no(int info){
    Tno *novo = malloc(sizeof(Tno));

    if(novo == NULL) return NULL;

    novo->info = info;
    novo->prox = NULL;

    return novo;
}
bool insert_in_begin(List *lista,int info){
    if(lista == NULL) return false;

    Tno *novo = create_no(info);

    novo->prox = lista->inicio;
    lista->inicio = novo;

    return true;

}
bool insert_in_end(List *lista, int info){
    if(lista == NULL) return false;

    Tno *novo = create_no(info);
    novo->prox = NULL;

    if(lista->inicio == NULL){
        lista->inicio = novo;
    }else{
        Tno *aux = lista->inicio;

        while(aux->prox!= NULL){
                aux = aux->prox;
        }

        aux->prox = novo;
    }

    return true;

}
bool insert_in_mid(List *lista,int info){
    if(lista == NULL) return false;

    Tno *novo = create_no(info);
    novo->prox =  NULL;

    if(lista->inicio == NULL){
        lista->inicio = novo;
    }else{
        if(novo->info < lista->inicio->info){
            novo->prox = lista->inicio;
            lista->inicio = novo;
            return true;
        }

        Tno *aux = lista->inicio;

        while(aux->prox != NULL){
            if(aux->prox->info > novo->info){
                break;
            }
            aux = aux->prox;
        }
        novo->prox = aux->prox;
        aux->prox = novo;
    }
    return true;
}
bool busca(List *l,int n){
    if(l == NULL) return false;

    Tno *aux = l->inicio;

    while(aux != NULL){
            if(aux->info == n){
                return true;
            }
        aux = aux->prox;
    }

    return false;
}
bool remove_no(List *l,int info){
    if(l == NULL || l->inicio == NULL) return false;

    Tno *aux = l->inicio;

    if(aux->info == info){
        l->inicio = aux->prox;
        free(aux);
    }else{
        while(aux->prox != NULL){
            if(aux->prox->info == info){
                Tno *aux2 = aux->prox;
                aux->prox = aux->prox->prox;
                free(aux2);
                return true;
            }
            aux = aux->prox;
        }
        return false;
    }
    return true;
}
bool  delete_list(List *l){
    if(l == NULL || l->inicio == NULL) return false;

    Tno *aux1 = l->inicio;

    if(aux1->prox == NULL){
        free(aux1);
        l->inicio = NULL;
        return true;
    }else{
        while(aux1 != NULL){
            Tno *aux2 = aux1->prox;
            free(aux1);
            aux1 = aux2;
        }
        l->inicio = NULL;
        return true;
    }
    return false;
}
List *concatenar(List *l1, List *l2){
    if(l1 == NULL || l2 == NULL) return NULL;

    List *l3 = create_list();

    Tno *aux = l1->inicio;

    while(aux != NULL){
        insert_in_end(l3,aux->info); 
        aux = aux->prox;
    }

    aux = l2->inicio;

    while(aux != NULL){
        insert_in_end(l3,aux->info);
        aux = aux->prox;
    }

    return l3;
}bool remove_osn(List *l, int n){
    if(l == NULL || l->inicio == NULL) return false;

    int cont = 0;
    Tno *aux1 = l->inicio;

    while(aux1 != NULL){
            cont++;
            aux1 = aux1->prox;
    }

    if(n>cont) return false;

    aux1 = l->inicio;

    while(n > 0){

        Tno *aux2 = aux1->prox;

        free(aux1);

        aux1 = aux2;

        n--;
    }

    l->inicio = aux1;

    return true;
}
bool busca_pos_val(List *l, int *pos, int *val){
    if(l == NULL || l->inicio == NULL) return false;

    Tno *aux = l->inicio;
    int maior = 0,p =0;

    while(aux != NULL){
        if(aux->info > maior){
            maior = aux->info;
            p++;
        }
        aux = aux->prox;
    }

    *pos = p;
    *val = maior;

    return true;
}
List *pares(List *l){
    if(l == NULL || l->inicio == NULL) return NULL;

    List *l2 = create_list();
    Tno *aux = l->inicio;

    while(aux != NULL){
        if(aux->info%2 == 0){
            insert_in_mid(l2,aux->info);
        }
        aux = aux->prox;
    }

    return l2;
}
List *sem_repetido(List *l1){

    if(l1 == NULL || l1->inicio == NULL) return NULL;

    List *l2 = create_list();

    Tno *aux1 = l1->inicio;

    while(aux1 != NULL){

        int repetido = 0;

        Tno *aux2 = l2->inicio;

        while(aux2 != NULL){

            if(aux1->info == aux2->info){
                repetido = 1;
            }

            aux2 = aux2->prox;
        }

        if(repetido == 0){
            insert_in_end(l2, aux1->info);
        }

        aux1 = aux1->prox;
    }

    return l2;
}
List *concatenar2(List *l1, List *l2){
    if(l1 == NULL || l2 == NULL) return NULL;

    List *l3 = malloc(sizeof(List));

    if(l3 == NULL) return NULL;

    l3->inicio = NULL;

    Tno *aux = l1->inicio;

    while(aux != NULL){

        Tno *novo = malloc(sizeof(Tno));

        if(novo == NULL) return NULL;

        novo->info = aux->info;
        novo->prox = NULL;

        if(l3->inicio == NULL){
            l3->inicio = novo;
        }else{

            Tno *aux2 = l3->inicio;

            while(aux2->prox != NULL){
                aux2 = aux2->prox;
            }

            aux2->prox = novo;
        }

        aux = aux->prox;
    }

    aux = l2->inicio;

    while(aux != NULL){

        Tno *novo = malloc(sizeof(Tno));

        if(novo == NULL) return NULL;

        novo->info = aux->info;
        novo->prox = NULL;

        if(l3->inicio == NULL){
            l3->inicio = novo;
        }else{

            Tno *aux2 = l3->inicio;

            while(aux2->prox != NULL){
                aux2 = aux2->prox;
            }

            aux2->prox = novo;
        }

        aux = aux->prox;
    }

    return l3;
}
List *concatenar3(List *l1, List *l2){
    if(l1 == NULL || l2 == NULL) return NULL;

    Tno *aux = l1->inicio;
    
    while(aux->prox != NULL){
        aux = aux->prox;
    }
    aux->prox = l2->inicio;


    return l1;
}
bool insert_pp(List *lista,int info){

    Tno* novo = create_no(info);

    if(novo == NULL) return false; 

    Tno** aux = &(lista->inicio);

    while(*aux!=NULL){
        aux = &(*aux)->prox;
    }
    *aux = novo;

    return true;

}
void imprimir(List *lista){
    if(lista == NULL) return;

    Tno *aux = lista->inicio;

    while(aux != NULL){
            printf("[%d]->",aux->info);
            aux = aux->prox;
    }
}