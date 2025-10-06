#include <stdio.h>
#include <stdlib.h>

typedef struct Processo{
    char id[3];      
    int tempo_restante; 
} Processo;

typedef struct Fila{
    Processo *dados[100];
    int frente;
    int tras;
} Fila;

int isEmpty(Fila *f){
    return f->frente == f->tras;
}

void enqueue(Fila *f, Processo *p){
    f->dados[f->tras++] = p;
}

Processo* dequeue(Fila *f){
    if (isEmpty(f)) return NULL;
    return f->dados[f->frente++];
}

int main(){
    int quantum = 2;
    Fila fila;
    fila.frente = 0;
    fila.tras = 0;

    Processo p1 = {"P1", 5};
    Processo p2 = {"P2", 7};
    Processo p3 = {"P3", 3};

    enqueue(&fila, &p1);
    enqueue(&fila, &p2);
    enqueue(&fila, &p3);

    //round robin
    while (!isEmpty(&fila)) {
        Processo *atual = dequeue(&fila);

        int tempo_executado = (atual->tempo_restante > quantum) ? quantum : atual->tempo_restante;
        atual->tempo_restante -= tempo_executado;

        printf("%s executou %d unidades (restam %d)\n",
               atual->id, tempo_executado, atual->tempo_restante);

        if (atual->tempo_restante > 0) {
            enqueue(&fila, atual);
        }
    }
    printf("\nTodos os processos foram concluidos\n");

    return 0;
}