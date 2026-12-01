#include "pilha.h"
#include <stdlib.h>

struct pilha {
	void **dados;
	size_t tamanho;
	size_t capacidade;
};



Pilha *pilha_criar(size_t capacidade_inicial){

	if (capacidade_inicial == 0) capacidade_inicial = 4;
	
	Pilha *p = malloc(sizeof(Pilha));
	if (p == NULL) return NULL;

	p->dados = malloc(capacidade_inicial * sizeof(void*));
	if (p->dados == NULL) { free(p); return NULL; }

	p->tamanho = 0;
	p->capacidade = capacidade_inicial;

return p;
}



void pilha_destruir(Pilha *p, void (*libera_dado)(void*)){

	if (p == NULL) return;

	if (libera_dado != NULL){
		for (size_t i=0; i < p->tamanho; i++){
			libera_dado(p->dados[i]);
		}
	}

	free(p->dados);
	free(p);
}



int pilha_push(Pilha *p, void *dado){

	if (p == NULL) return 0;

	if (p->tamanho == p->capacidade){
		size_t nova = p->capacidade * 2;

		void **tmp = realloc(p->dados, nova * sizeof(void*));

		if (tmp == NULL) return 0;
		else {
			p->dados = tmp;
			p->capacidade = nova;

		}
	}

	p->dados[p->tamanho] = dado;
	p->tamanho++;

return 1;
}



void* pilha_pop(Pilha *p){

	if (p == NULL || p->tamanho == 0) return NULL;

	p->tamanho--;

return p->dados[p->tamanho];
}



void *pilha_top(const Pilha *p){

	if (p == NULL || p->tamanho == 0) return NULL;

return p->dados[p->tamanho-1];
}



int pilha_vazia(const Pilha *p){

	if (p == NULL || p->tamanho == 0) return 1;

return 0;
}



size_t pilha_tamanho(const Pilha *p){

	if (p == NULL) return 0;

return p->tamanho;
}
