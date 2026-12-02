#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//#include "header.h"


typedef struct atleta{
    char nome[50];
    struct atleta *left, *right;
} ATLETA;

typedef struct esporte{
    char nome[50];
    struct esporte *next;
    ATLETA * root;
} ESPORTE;

void insereEsporte(ESPORTE ** head, char nome[]){
    ESPORTE * new = malloc(sizeof(ESPORTE));
    strcpy(new->nome, nome);
    new->root = NULL;
    new->next = NULL;

    if(*head == NULL || strcmp(new->nome, (*head)->nome) < 0){
        new->next = *head;
        *head = new;
        return;
    }
    int cmp, cmp_next;
    ESPORTE * current = *head;
    while(current->next && strcmp(new->nome,current->next->nome) > 0){
      current = current->next;
    }
    new->next = current->next;
    current->next = new;
}

void exibeEsportes(ESPORTE * head){
    ESPORTE * current = head;

    while(current){
        printf(" %s", current->nome);
        current= current->next;
    }
}

int main(){
    ESPORTE * head = NULL;

    insereEsporte(&head,"iatismo");
    insereEsporte(&head,"basquete");
    insereEsporte(&head,"atletismo");
    insereEsporte(&head,"ginastica");
    insereEsporte(&head,"voleibol");

    exibeEsportes(head);

    return 0;
}