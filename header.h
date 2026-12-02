#ifndef HEADER_H    
#define HEADER_H     


typedef struct node_arvore {
    char nome[50];
    struct node *left, *right;
} NODE_ARVORE;

typedef struct node_lista{
    char nome[50];
    struct node_lista *next;
    NODE_ARVORE * root;
} NODE_LISTA;



#endif
