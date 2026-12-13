#include <stdio.h>
#include "pilha.h"

int compara(tp_pilha p1, tp_pilha p2){
    tp_item e1, e2;

    if (alturaPilha(&p1)==alturaPilha(&p2)){
        while (!pilhaVazia(&p1) && !pilhaVazia(&p2)){
        pop(&p1, &e1);
        pop(&p2, &e2);
        
        if(e1!=e2){
            return 0;
        }
    }
    }else{
        return 0;
    }
    return 1;
}

int main(){
    tp_pilha p1;
    tp_pilha p2;

    inicializaPilha(&p1);
    inicializaPilha(&p2);

    for (int i=1; i<=6; i++){
        push(&p1, i);
        push(&p2, i);
    }

    printf("%d", compara(p1, p2));

    return 0;
}