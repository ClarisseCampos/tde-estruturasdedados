#ifndef HEADER_H    
#define HEADER_H     

#define N 50

typedef struct atleta{
    char nome[N];
    struct atleta *left, *right;
} ATLETA;

typedef struct esporte{
    char nome[N];
    struct esporte *next;
    ATLETA * root;
} ESPORTE;

void escreveAtletas(ATLETA *root);
void escreve(ESPORTE * head);

ESPORTE * insereEsporte(ESPORTE * head, char nome[]);
ATLETA * insereAtleta(ESPORTE * head,char nome_esporte[], char nome_atleta[]);
ESPORTE * buscaEsporte(ESPORTE * head, char nome[]);
ATLETA * insereNaArvore(ATLETA * root, char nome[]);


#endif
