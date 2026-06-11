#include "conjunto.h"
#include <stdio.h>

int main(){

    Conj *A = create_vazio(10);
    Conj *B = create_vazio(5);
    int op;

    do{
        printf("[1] = Insercao\n[2] = Remocao\n[3] = Interseccao\n[4] = diferenca\n[5] = Uniao");
        printf("\n[6] = Maior\n[7] = Menor\n[8] = Iguais\n[9] = Tamanho\n[10] = Conjunto vazio\n");
        printf("\n[11] = Imprimir\n[12] = sair");
        scanf("%d",&op);

        switch(op){
            case 1 :
                    char X;
                    int x;
                    printf("Inserir em qual Conjunto ?");
                    scanf(" %c",&X);
                    printf("Qual elemento deseja adicionar ?");
                    scanf("%d",&x);
                    insercao(X,x);
                    break;
            case 2 :
                    char X;
                    int x;
                    printf("Remover em qual Conjunto ?");
                    scanf('%c',&X);
                    printf("Qual elemento deseja Remover ?");
                    scanf("%d", &x);
                    insercao(X,x);
                    break;
            case 3 :
                    char X,Z;
                    printf("Intersecacao entre quais Conjuntos ?");
                    scanf(" %c,%c",&X,&Z);
                    Conj *C = interseccao(X,Z);
                    break;
            case 4 : 
                    char X,Z;
                    printf("Diferenca entre quais Conjuntos ?");
                    scanf(" %c,%c",&X,&Z);
                    Conj *C = diferenca(X,Z);
                    break;
            case 5 : 
                    char X,Z;
                    printf("Uniao entre quais Conjuntos ?");
                    scanf(" %c,%c",&X,&Z);
                    Conj *C = uniao(X,Z);
                    break;
            case 6 : 
                    char X;
                    printf("maoir elemento em qual conjunto ?");
                    scanf(" %c",&X,&Z);
                    Conj *C = maior(X);
                    break;
            case 7 : 
                    char X;
                    printf("maenor elemento em qual conjunto ?");
                    scanf(" %c",&X);
                    Conj *C = menor(X);
                    break;
            case 8 : 
                    char X,Z;
                    printf("testar se sao iguais, quais conjunto ?");
                    scanf(" %c %c",&X,&Z);
                    if(iguais(X,Z)){
                        printf("Sao iguais !");
                    }else{
                        printf("Nao sao iguais !");
                    }
                    break;
            case 9:
                    int x;
                    printf("Qual conjunto voce quer saber o tamanho ?");
                    scanf(" %c",&x);
                    int z = tamanho(x);
                    printf("Tamanho %d",z);
                    break;
            case 10:
                    int x;
                    printf("Qual conjunto voce quer saber se esta vazio ?");
                    scanf(" %c",&x);
                    if(conj_vazio(x)){
                        printf("conjunto esta vazio !");
                    }else{
                        printf("conjunto nao vazio !");
                    }
                    break;
            case 11:
                    int x;
                    printf("Qual conjunto voce quer imprimir?");
                    scanf(" %c",&x);
                    imprimir(x);
                    break;
            case 12:
                    printf("Finalizado...");   
                    break;
            default:
                    printf("Opcao invalida !");
        }
    }while(op != 12);
}

