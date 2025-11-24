#include <stdio.h>
#include <stdlib.h>
#include "listaDupla.h"

typedef struct no {
    int informacao;
    struct no *prox;
    struct no *ant;
} NO;

typedef struct lista {
    NO *inicio;
    NO *fim;
} Lista;

Lista *cria_lista(){
    Lista *lista = (Lista*) malloc(sizeof(Lista));

    if(lista != NULL){
        lista->inicio = NULL;
        lista->fim = NULL;
    }

    return lista;
}

int lista_vazia(Lista *lista){
    return (lista->inicio == NULL);
}

int inserir_inicio(Lista *lista, int valor){
    if(lista == NULL){
        return 0;
    }

    NO *novo = (NO*) malloc(sizeof(NO));

    if(novo == NULL){
        return 0;
    }

    novo->informacao = valor;
    novo->prox = lista->inicio;
    novo->ant = NULL;

    if(lista_vazia(lista)){
        lista->inicio = novo;
        lista->fim = novo;
    } else{
        lista->inicio->ant = novo;
        lista->inicio = novo; 
    }

    return 1;
}

void apagar_lista(Lista **lista){
    if(*lista == NULL){
        return;
    }

    NO *primeiroNo = (*lista)->inicio;

    while(primeiroNo != NULL){
        NO *temporaria = primeiroNo->prox;
        free(primeiroNo);
        primeiroNo = temporaria;
    }

    free(*lista);

    *lista = NULL;
}

void imprime(Lista* lista){
    if(lista_vazia(lista)){
        printf("\nLista vazia\n");
        return;
    }

    NO *p = lista->inicio;

    printf("\nLista: ");

    while (p != NULL)
    {
        printf("%d <=> ", p->informacao);
        p = p->prox;
    }
}

int inserir_fim(Lista *lista, int valor){
    if(lista == NULL){
        return 0;
    }

    NO *novo = (NO*) malloc(sizeof(NO));

    if(novo == NULL){
        return 0;
    }

    novo->informacao = valor;
    novo->prox = NULL;

    if(lista_vazia(lista)){
        lista->inicio = novo;
        lista->fim = novo;
        novo->ant = NULL;
    } else{
        lista->fim->prox = novo;
        novo->ant = lista->fim;
        lista->fim = novo;
    }

    return 1;
}

void encontrar_por_valor(Lista *lista, int valor){
    if(lista == NULL || lista->inicio == NULL){
        return;
    }

    NO *p = lista->inicio;
    while(p != NULL){
        if(p->informacao == valor){
            printf("Valor encontrado: %d\n", p->informacao);
        }
        p = p->prox;
    }

    printf("Elemento %d nao encontrado\n", valor);
}

void encontrar_por_posicao(Lista *lista, int posicao) {
    if (lista == NULL || lista->inicio == NULL || posicao < 1) {
        printf("Lista vazia ou posicao invalida.\n");
        return;
    }

    NO *p = lista->inicio;
    int contador = 1;

    while (p != NULL && contador < posicao) {
        p = p->prox;
        contador++;
    }

    if (p == NULL) {
        printf("Posicao %d invalida ou nao existe na lista.\n", posicao);
    } else {
        printf("Elemento na posicao %d: %d\n", posicao, p->informacao);
    }
}


