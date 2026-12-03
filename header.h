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

void escreveAtletasInverso(ATLETA *root);
void escrevePrefixado(ATLETA *root);

void exibeAtletasEsporte(ESPORTE * head, char nome[], int ordem); //oderm: 1 = A-Z,  2 = Z-A.
void percursoPrefixado(ESPORTE * head, char nome[]); //exibe prefixado

int contaAtletas(ATLETA * root);
void consultaEsporte(ESPORTE * head, char nome[]); //qtd de atletas em um esporte
int totalAtletas(ESPORTE * head); //total de atletas em todos os esportes

void liberaArvore(ATLETA * root); //libera nodos ABP
ESPORTE * removeEsporte(ESPORTE * head, char nome[]); //remove o esporte e todos os seus atletas

ATLETA * removeNaArvore(ATLETA * root, char nome[]); //remove um nome em uma ABP
void removeAtleta(ESPORTE * head, char nome_esporte[], char nome_atleta[]); //remove atleta de um esporte


#endif
