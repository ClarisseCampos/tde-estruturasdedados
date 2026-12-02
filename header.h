#ifndef HEADER_H    
#define HEADER_H     

typedef struct atleta{
    char nome[50];
    struct atleta *left, *right;
} ATLETA;

typedef struct esporte{
    char nome[50];
    struct esporte *next;
    ATLETA * root;
} ESPORTE;

ESPORTE * insereEsporte(ESPORTE * head, char nome[]);
void exibeEsportes(ESPORTE * head);


#endif
