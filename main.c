#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Cliente{
    int senha;
    char nome[50];
    struct Cliente *prox;
}Cliente;

Cliente *inicio = NULL;
Cliente *fim = NULL;

int proximaSenha = 1;

//Adicionar cliente
void adicionarCliente(){

    Cliente *novo = (Cliente*) malloc(sizeof(Cliente));

    if(novo == NULL){
        printf("\nErro de memoria!\n");
        return;
    }

    novo->senha = proximaSenha++;

    printf("\nNome do cliente: ");
    fflush(stdin);
    fgets(novo->nome,50,stdin);

    novo->nome[strcspn(novo->nome,"\n")] = '\0';

    novo->prox = NULL;

    if(inicio == NULL){
        inicio = novo;
        fim = novo;
    }else{
        fim->prox = novo;
        fim = novo;
    }

    printf("\nCliente adicionado!\n");
    printf("Senha: %d\n",novo->senha);

}

//Atender cliente
void atenderCliente(){

    if(inicio == NULL){
        printf("\nFila vazia!\n");
        return;
    }

    Cliente *aux = inicio;

    printf("\nAtendendo cliente...\n");
    printf("Senha: %d\n",aux->senha);
    printf("Nome: %s\n",aux->nome);

    inicio = inicio->prox;

    if(inicio == NULL){
        fim = NULL;
    }

    free(aux);

}

//Listar fila
void listarFila(){

    if(inicio == NULL){
        printf("\nFila vazia!\n");
        return;
    }

    Cliente *aux = inicio;

    printf("\n===== FILA =====\n");

    while(aux != NULL){

        printf("Senha: %d\n",aux->senha);
        printf("Nome: %s\n",aux->nome);
        printf("-------------------\n");

        aux = aux->prox;
    }

}

//Salvar arquivo
void salvarArquivo(){

    FILE *arquivo;

    arquivo = fopen("clientes.txt","w");

    if(arquivo == NULL){
        printf("\nErro ao salvar arquivo!\n");
        return;
    }

    Cliente *aux = inicio;

    while(aux != NULL){

        fprintf(arquivo,"%d|%s\n",aux->senha,aux->nome);

        aux = aux->prox;
    }

    fclose(arquivo);

    printf("\nDados salvos!\n");

}

//Carregar arquivo
void carregarArquivo(){

    FILE *arquivo;

    arquivo = fopen("clientes.txt","r");

    if(arquivo == NULL){
        return;
    }

    char linha[100];

    while(fgets(linha,100,arquivo)){

        Cliente *novo = (Cliente*) malloc(sizeof(Cliente));

        sscanf(linha,"%d|%[^\n]",&novo->senha,novo->nome);

        if(novo->senha >= proximaSenha){
            proximaSenha = novo->senha + 1;
        }

        novo->prox = NULL;

        if(inicio == NULL){
            inicio = novo;
            fim = novo;
        }else{
            fim->prox = novo;
            fim = novo;
        }

    }

    fclose(arquivo);

}

//Menu
int main(){

    int opcao;

    carregarArquivo();

    do{

        printf("\n==============================");
        printf("\n SISTEMA DE ATENDIMENTO");
        printf("\n==============================");

        printf("\n1 - Adicionar cliente");
        printf("\n2 - Atender proximo");
        printf("\n3 - Listar fila");
        printf("\n4 - Salvar");
        printf("\n5 - Sair");

        printf("\n\nEscolha: ");
        scanf("%d",&opcao);

        switch(opcao){

            case 1:
                adicionarCliente();
                break;

            case 2:
                atenderCliente();
                break;

            case 3:
                listarFila();
                break;

            case 4:
                salvarArquivo();
                break;

            case 5:
                salvarArquivo();
                printf("\nEncerrando...\n");
                break;

            default:
                printf("\nOpcao invalida!\n");

        }

    }while(opcao != 5);

    return 0;

}
