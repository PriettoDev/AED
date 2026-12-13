#include <stdio.h>
#include "pilha.h"

void removeImpar(tp_pilha *p){
    tp_pilha aux;
    tp_item e;
    inicializaPilha(&aux);

    while(!pilhaVazia(p)){
        pop(p, &e);
        if (e%2==0)
        {
            push(&aux, e);
        }
    }
    while (!pilhaVazia(&aux)){
        pop(&aux, &e);
        push(p, e);
    }
    
}

int main(void){
    tp_pilha p;

    inicializaPilha(&p);
    for(int i=1; i<=6; i++){
        push(&p, i);
    }

    removeImpar(&p);
    imprimePilha(p);

    return 0;
}