#ifndef FILA_H
#define FILA_H

#include <stddef.h>

typedef struct fila Fila;

Fila* fila_criar(size_t capacidade_inicial);
void fila_destruir(Fila *p, void (*libera_dado)(void*));
int fila_enqueue(Fila *p, void *dado);
void* fila_dequeue(Fila *p);
void* fila_front(const Fila *p);
int fila_vazia(const Fila *p);
size_t fila_tamanho(const Fila *p);

#endif
