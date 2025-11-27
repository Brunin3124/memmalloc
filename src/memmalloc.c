#include "../include/memmalloc.h"

header* head = NULL;
//funcao que cria un novo bloco
static header* get_free_block(size_t size){
    header* curr = head;
    while(curr){ //percorre a lista
        //verifica se o bloco tem o tamanho e esta livre
        if(curr->is_free && curr->size >= size){
            return curr;
        }
        curr = curr->next; //vai para o proximo bloco
    }
    return NULL; //se nao encontrou o bloco = retorna NULL
}