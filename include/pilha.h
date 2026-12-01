#ifndef PILHA_H
#define PILHA_H

#include <stddef.h>

typedef struct pilha Pilha;

Pilha* pilha_criar(size_t capacidade_inicial);
void pilha_destruir(Pilha *p, void (*libera_dado)(void*));
int pilha_push(Pilha *p, void *dado);
void* pilha_pop(Pilha *p);
void* pilha_top(const Pilha *p);
int pilha_vazia(const Pilha *p);
size_t pilha_tamanho(const Pilha *p);

#endif
