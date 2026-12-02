#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "header.h"

ESPORTE *  insereEsporte(ESPORTE * head, char nome[]){
    ESPORTE * new = malloc(sizeof(ESPORTE));
    strcpy(new->nome, nome);
    new->root = NULL;
    new->next = NULL;

    if(head == NULL || strcmp(new->nome, head->nome) < 0){
        new->next = head;
        head = new;
        return new;
    }
    
    ESPORTE * current = head;
    while(current->next && strcmp(new->nome,current->next->nome) > 0){
      current = current->next;
    }
    new->next = current->next;
    current->next = new;

    return head;
}

void exibeEsportes(ESPORTE * head){
    ESPORTE * current = head;

    while(current){
        printf(" %s", current->nome);
        current= current->next;
    }
}

