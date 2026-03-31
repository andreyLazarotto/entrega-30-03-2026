#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo{
    int valor;
    struct Nodo* proximo;  // faltava ;
} Nodo;

typedef struct{
    Nodo* inicio;
    Nodo* fim;
    int tamanho;
} Fila; // padronizei nome com maiúscula

void inicializar(Fila *f){
    f->inicio = NULL;
    f->fim = NULL;
    f->tamanho = 0; // F -> errado
}

int enfileirar(Fila *f, int valor){
    Nodo *novo = (Nodo *) malloc(sizeof(Nodo));

    if(novo == NULL){
        return -1;
    }

    novo->valor = valor;
    novo->proximo = NULL; // erro aqui

    if (f->inicio == NULL){ // f -> fila não existe
        f->inicio = novo;
        f->fim = novo;
    } else{
        f->fim->proximo = novo;
        f->fim = novo;
    }

    f->tamanho++;
    return 1;
}

int desenfileirar(Fila *f){
    Nodo *antigo_inicio;

    if (f->inicio == NULL){
        return 0;
    }

    antigo_inicio = f->inicio;
    f->inicio = antigo_inicio->proximo;

    if(f->inicio == NULL){
        f->fim = NULL;
    }

    free(antigo_inicio);
    f->tamanho--;
    
    return 1;
}

void imprimir(Fila *f){
    Nodo *atual = f->inicio;

    while(atual != NULL){
        printf("%d ", atual->valor);
        atual = atual->proximo;
    }

    printf("\n");
}

int main(){

    Fila fila;
    inicializar(&fila);

    enfileirar(&fila, 10);
    enfileirar(&fila, 20);
    enfileirar(&fila, 30);
    enfileirar(&fila, 40);

    imprimir(&fila);

    desenfileirar(&fila);

    imprimir(&fila);

    return 0;
}