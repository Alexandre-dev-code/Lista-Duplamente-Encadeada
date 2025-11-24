#include <stdio.h>
#include <stdlib.h>
#include "listaDupla.h"


int main(){

    Lista *lista;

    lista = cria_lista();

    inserir_inicio(lista, 5);
    inserir_inicio(lista, 10);
    inserir_inicio(lista, 15);


    imprime(lista);

    inserir_fim(lista, 8);
    


    imprime(lista);
    printf("\n\n");

    encontrar_por_valor(lista, 11);
    encontrar_por_posicao(lista, 3);
    return 0;
}