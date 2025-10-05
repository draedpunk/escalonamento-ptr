#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct No {
    int dado;
    struct No* proximo;
} No;

typedef struct {
    No* comeco;
    No* fim;
} Fila;

void inicializar(Fila* fila) {
    fila->comeco = NULL;
    fila->fim = NULL;
}

bool esta_vazia(Fila* fila) {
    return fila->comeco == NULL;
}

// Insere no fim
void enqueue(Fila* fila, int valor) {
    No* novo = (No*)malloc(sizeof(No));
    novo->dado = valor;
    novo->proximo = NULL;

    if (fila->fim == NULL) {
        fila->comeco = novo;
    } else {
        fila->fim->proximo = novo;
    }
    fila->fim = novo;
}

// Remove do começo
void dequeue(Fila* fila) {
    if (esta_vazia(fila)) {
        printf("Fila vazia! Nada pra remover.\n");
        return;
    }

    No* temporario = fila->comeco;
    fila->comeco = fila->comeco->proximo;

    if (fila->comeco == NULL) fila->fim = NULL; // ficou vazia
    free(temporario);
}

void imprimir_fila(Fila* fila) {
    No* atual = fila->comeco;
    printf("COMECO - ");
    while (atual != NULL) {
        printf("%d - ", atual->dado);
        atual = atual->proximo;
    }
    printf("FIM\n");
}

void limpar_fila(Fila* fila) {
    while (!esta_vazia(fila)) {
        dequeue(fila);
    }
}

int main(){
    Fila fila;
    inicializar(&fila);

    printf("---- FILAS ----\n");
    enqueue(&fila, 10);
    enqueue(&fila, 20);
    enqueue(&fila, 30);
    imprimir_fila(&fila);

    dequeue(&fila);
    imprimir_fila(&fila);

    dequeue(&fila);
    dequeue(&fila);
    dequeue(&fila); 

    limpar_fila(&fila); 
    return 0;
}
