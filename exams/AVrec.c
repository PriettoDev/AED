#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "C:\dev\faculdade\aed\aed-exercicios\02_static_linear_structures\queue\fila.h"
#include "C:\dev\faculdade\aed\aed-exercicios\02_static_linear_structures\stack\pilha.h"

/* run this program using the console pauser or add your own getch, system("pause") or input loop */
void organizaFila(tp_fila *f){
	tp_pilha p;
	tp_fila aux;
	tp_item e;
	
	inicializaPilha(&p);
	inicializaFila(&aux);
	
	while(!filaVazia(f)){
		removeFila(f, &e);
		if(isdigit(e)){
			push(&p, e);
		}else{
			insereFila(&aux, e);
		}
	}
	
	while(!pilhaVazia(&p)){
		pop(&p, &e);
		insereFila(&aux, e);
	}
	
	printf("Codigo atualizado: ");
	while(!filaVazia(&aux)){
		removeFila(&aux, &e);
		printf("%c ", e);
	}
}

int main(void) {
	tp_fila f;
	char c;
	
	inicializaFila(&f);
	
	printf("Digite os caracteres do codigo(Se quiser para o programa, pressione Enter): ");
	while((c=getchar()) != '\n'){
		insereFila(&f, c);
	}
	
	organizaFila(&f);
	
	return 0;
}