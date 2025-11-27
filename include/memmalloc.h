#ifndef MEMMALLOC_H
#define MEMMALLOC_H

#include <unistd.h>
#include <stddef.h>

typedef struct header{
    size_t size;
    unsigned is_free;
    struct header* next;
}header;

//criar novo bloco
// malloc
void* malloc(size_t size);
#endif