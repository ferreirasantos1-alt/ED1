#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#define max 100

typedef struct contato{
    int id;
    char nome[129];
    char telefone[17];
}Contato;

void salvarCSV(Contato *agenda,int qty);
int carregarCSV(Contato *agenda);
void inserir(Contato *agenda,int qty);
bool buscar(Contato *agenda,int qty);
bool apagar(Contato *agenda,int qty);
void imprimir(Contato *agenda,int qty);


int main(){
    
    Contato *agenda = malloc(sizeof(Contato)*max);
    int qty = carregarCSV(agenda);
    int p;

    do{
        printf("Qual opcao ?\n\n[1] = inserir novo contato\n[2] = apagar um contato\n");
        printf("[3] = Buscar por um contato\n[4] = Mostrar lista\n[5] = sair\n");
        scanf("%d", &p);
        getchar();
        switch(p){
            case 1 :
                    inserir(agenda,qty);
                    qty++;
                    break;
            case 2 : 
                    if(apagar(agenda,qty)){
                        qty--;
                    }
                    break;

            case 3 :
                    buscar(agenda,qty);
                    break;
            case 4: 
                    imprimir(agenda,qty);
                    break;
            case 5:
                    salvarCSV(agenda,qty);
                    printf("Agenda salva!\n");
                    printf("OPERAcAO FINALIZADA !");
                    break;
            default:
                    printf("Opcao invalida ! ");
        }

    }while(p != 5);

    free(agenda);
}


void inserir(Contato *agenda,int qty){
    if(qty>=max){
        printf("Agenda cheia !");
        return;
    }
    int maior = 0;

    for(int i=0;i<qty;i++){
        if((agenda+i)->id > maior){
            maior = (agenda+i)->id;
        }
    }

    (agenda+qty)->id = maior + 1;

    printf("Digite o nome:");
    fgets((agenda + qty)->nome,129,stdin);

    printf("Exemplo :63 99299-9999\n");
    printf("Digite o telefone:\n");
    fgets((agenda + qty)->telefone,17,stdin);
}

bool buscar(Contato *agenda, int qty){
    int x;
    printf("deseja buscar por (1 = nome ) ou (2 = numero) ?");
    scanf("%d", &x);
    getchar();

    if(x == 1){
        char pessoa[129];
        printf("Digite o nome:");
        fgets(pessoa,129,stdin);

        for(int i = 0; i < qty; i++){
            if(strcmp(pessoa,(agenda + i)->nome) == 0){
                printf("Contato encontrado!\nID : %dNome:%stelefone: %s",(agenda + i)->id,(agenda + i)->nome,(agenda + i)->telefone);
                 return true;
            }
        }
        printf("Contato nao encontrado !");
        return false;

    }else if(x == 2){
        char num[18];
        printf("Digite o numero");
        fgets(num,18,stdin);

        for(int i = 0; i < qty; i++){
            if(strcmp(num,(agenda + i)->telefone) == 0){
                printf("Contato encontrado!\nNome:%s,telefone: %s",(agenda + i)->nome,(agenda + i)->telefone);
                return true;
            }               
        }

        printf("Contato nao encontrado !");
        return false;
    }else{
        printf("opcao invalida !");
        return false;
    }
}

bool apagar(Contato *agenda, int qty){
    int x;
    printf("Digite o ID do contato:");
    scanf("%d",&x);
    getchar();

    for(int i = 0; i < qty; i++){
        if((agenda + i)->id == x){
            printf("Contato encontrado!\nID: %d,Nome:%s,telefone: %s",(agenda+i)->id,(agenda + i)->nome,(agenda + i)->telefone);
            for(int j = i; j<qty-1;j++){
                *(agenda+j) = *(agenda+j+1);
            }
            return true;
        }
    }
    printf("Contato nao encontrado !");
    return false;
}

void imprimir(Contato *agenda,int qty){

    for(int i = 0; i<qty;i++){
        printf("ID: %d\n",(agenda + i)->id);
        printf("Nome: %s",(agenda + i)->nome);
        printf("telefone: %s\n\n",(agenda + i)->telefone);
    }
}
void salvarCSV(Contato *agenda,int qty){

    FILE *arq = fopen("agenda.csv","w");

    if(arq == NULL){
        printf("Erro ao abrir arquivo!\n");
        return;
    }

    for(int i = 0; i < qty; i++){
        fprintf(arq,"ID%d,Nome%s,telefone%s\n",
        (agenda+i)->id,
        (agenda+i)->nome,
        (agenda+i)->telefone);
    }

    fclose(arq);
}
int carregarCSV(Contato *agenda){

    FILE *arq = fopen("agenda.csv","r");

    if(arq == NULL){
        return 0;
    }

    int i = 0;

    while(fscanf(arq,"%d,%128[^,],%18[^\n]\n",
          &(agenda+i)->id,
          (agenda+i)->nome,
          (agenda+i)->telefone) == 3){

        i++;
    }

    fclose(arq);

    return i;
}