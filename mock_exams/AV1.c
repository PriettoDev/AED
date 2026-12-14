#include <stdio.h>
#include "C:\dev\faculdade\aed\aed-exercicios\02_static_linear_structures\queue\fila.h"

void removeCarta(tp_fila *f){
	tp_item e;
	
	printf("Cartas descartadas: ");
	while(tamanhoFila(f)>=2){
		removeFila(f, &e);
		printf("%d ", e);
		removeFila(f, &e);
		insereFila(f, e);
	}
	printf("\nCarta remanescente: ");
	removeFila(f, &e);
	printf("%d", e);
}

int main(void) {
	tp_fila f;
	int n;
	
	inicializaFila(&f);
	
	printf("Selecione um valor de 1 a 50: ");
	scanf("%d", &n);
	
	for(int i=1; i<=n; i++){
		insereFila(&f,  i);
	}
	
	removeCarta(&f);
	
	return 0;
}