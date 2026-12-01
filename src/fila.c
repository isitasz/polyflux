#include "fila.h"
#include <stdlib.h>

struct fila {
	void **dados;
	size_t tamanho;
	size_t capacidade;
	size_t inicio;
	size_t fim;
}

Fila *fila_criar(size_t capacidade_inicial){

	if (capacidade_inicial == 0) capacidade_inicial = 4;

	Fila *p = malloc(sizeof(Fila));
	if (p == NULL) return NULL;

	p->dados = malloc(capacidade_inicial * sizeof(*p->dados));
	if (p->dados == NULL) { free(p); return NULL; }

	p->tamanho = 0;
	p->capacidade = capacidade_inicial;
	p->inicio = 0;

return p;
}

void fila_destruir(Fila *p, void (*libera_dado)(void*)){

	if (p == NULL) return;

	if (libera_dado != NULL){
		for (size_t i=0; i < p->tamanho; i++){
			size_t indice = (p-> inicio + i) % p->capacidade;
			libera_dado(p->dados[indice]);
		}
	}

	free(p->dados);
	free(p);
}



int fila_enqueue(Fila *p, void *dado){


}
