#ifndef FILA_H
#define FILA_H
#include <stdio.h>
#define MAX 100

typedef int tp_item;

typedef struct{
    tp_item item [MAX];
    int ini, fim;
    //int tam;
}tp_fila;

void inicializaFila(tp_fila *f){
    f->ini = f->fim = MAX-1;
    //f->tam=0;
}

int filaVazia (tp_fila *f){
    if(f->ini == f->fim){
        return 1;
    }
    return 0;
}

int proximo(int pos){
    if(pos == MAX-1){
        return 0;
    }
    return ++pos;
}

int filaCheia(tp_fila *f){
    if(proximo(f->fim)==f->ini){
        return 1;
    }
    return 0;
}

int insereFila(tp_fila *f, tp_item e){ //O segundo parametro em uma adição da fila NUNCA leva &.
    if(filaCheia(f)){
        return 0; //Não foi possivel adicionar a fila
    }

    f->fim = proximo(f->fim);
    f->item[f->fim] = e;
    // f->tam++;
    return 1;
}

int removeFila(tp_fila *f, tp_item *e){ //O segundo parametro em uma remoção da fila SEMPRE leva &.
    if(filaVazia(f)){
        return 0; //Não foi possivel remover da fila
    }
    f->ini = proximo(f->ini);
    *e = f->item[f->ini];
    //f->tam--;
    return 1;
}

void imprimeFila(tp_fila f){
    tp_item e;
    while (!filaVazia(&f)){
        removeFila(&f, &e);
        printf("\n%d", e);
    }
}

int tamanhoFila(tp_fila *f){
    if(filaVazia(f)){
        return 0;
    }
    if(f->ini < f->fim){
        return f->fim - f->ini;
    }
    return MAX-1 - f->ini + f->fim+1;
}

#endif